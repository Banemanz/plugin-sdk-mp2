#include "Gameplay.h"
#include "PluginBase.h"
#include "../game_mp2/X_ObjectID.h"
#include "../game_mp2/X_WeaponArsenal.h"
// Win32 x86 ABI only; no public Windows header dependency.
extern "C" __declspec(dllimport) unsigned __stdcall VirtualQuery(const void*,void*,unsigned);
namespace mp2::Gameplay {
namespace {
static_assert(sizeof(void*)==4);
struct MemoryInfo {void* base;void* allocationBase;unsigned allocationProtect,regionSize,state,protect,type;};
static_assert(sizeof(MemoryInfo)==28);
unsigned address(const void* p) noexcept {return reinterpret_cast<unsigned>(p);}
bool read(const void* p,void* out,unsigned size) noexcept {
    if(!p||!out||!size||size-1>0xffffffffu-address(p))return false;
    auto dst=static_cast<unsigned char*>(out);auto src=static_cast<const unsigned char*>(p);
    while(size){MemoryInfo m{};if(VirtualQuery(src,&m,sizeof(m))!=sizeof(m)||m.state!=0x1000||(m.protect&0x100))return false;
        unsigned prot=m.protect&0xff;if(prot!=2&&prot!=4&&prot!=8&&prot!=0x20&&prot!=0x40&&prot!=0x80)return false;
        if(address(src)<address(m.base))return false;unsigned delta=address(src)-address(m.base);if(delta>=m.regionSize)return false;
        unsigned n=m.regionSize-delta;if(n>size)n=size;
        for(unsigned i=0;i<n;++i)dst[i]=src[i];size-=n;if(size){src+=n;dst+=n;}
    }return true;
}
// Native ID has two short fields. A fastcall aggregate is passed on the stack,
// exactly as X_ObjectIDImplementationBase::getObjectName expects (ret 4).
struct NativeId {short index,classID;};
static_assert(sizeof(NativeId)==4);
constexpr plugin::ModuleInfo message{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding findId{"?getObjectID@X_ObjectIDImplementationBase@@SI_NAAVX_ObjectID@@PBD@Z",0x101b0,0xec68ff6a,0x00ffffff};
constexpr plugin::Binding nameOf{"?getObjectName@X_ObjectIDImplementationBase@@SIPBDVX_ObjectID@@@Z",0xf150,0x8b08ec83,0xffffffff};
constexpr plugin::ModuleInfo gameObjects{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding arsenalConstructed{"?isConstructed@X_WeaponArsenal@@ABE_NXZ",0x6fba0,0xc310418a,0xffffffff};
constexpr char referenceSymbol[]="?sm_iReference@X_ObjectIDImplementationBase@@0HA";
constexpr char idMapSymbol[]="?sm_pMapObjectNameToObjectID@X_ObjectIDImplementationBase@@0PAV?$map@VX_ObjectIDName@@VX_ObjectID@@U?$less@VX_ObjectIDName@@@std@@V?$R_Allocator@VX_ObjectID@@@@@std@@A";
constexpr char nameMapSymbol[]="?sm_pMapObjectIDToObjectName@X_ObjectIDImplementationBase@@0PAV?$map@VX_ObjectID@@VX_ObjectIDName@@U?$less@VX_ObjectID@@@std@@V?$R_Allocator@VX_ObjectIDName@@@@@std@@A";
// Registry reference count is raised before the original maps are allocated, and
// reduced before destruction; require both an active reference and the requested live map.
bool registryReady(bool byName) noexcept {
    int references=0;void* tree=nullptr;unsigned header[3]{};unsigned node[3]{};
    auto ref=plugin::FindData(message,referenceSymbol,0x1def8,4);
    auto map=plugin::FindData(message,byName?idMapSymbol:nameMapSymbol,byName?0x1def0:0x1dee8,4);
    if(!read(ref,&references,4)||references<=0||!read(map,&tree,4)||!read(tree,header,sizeof(header))||!header[1])return false;
    return read(reinterpret_cast<const void*>(header[1]),node,sizeof(node))&&node[0]&&node[1]&&node[2];
}
// Copy native C strings; do not let borrowed native string storage escape.
Result copyString(const char* source,char* dest,unsigned capacity) noexcept {
    if(!dest||!capacity)return Result::InvalidArgument;
    dest[0]=0;if(!source)return Result::NotFound;
    if(capacity>1024)capacity=1024;
    for(unsigned i=0;i<capacity;++i){char c=0;if(i>0xffffffffu-address(source)||!read(reinterpret_cast<const void*>(address(source)+i),&c,1)){dest[0]=0;return Result::Inconsistent;}if(!c){dest[i]=0;return Result::Ok;}if(i+1==capacity)break;dest[i]=c;}
    dest[0]=0;return Result::BufferTooSmall;
}
Result constructed(const X_WeaponArsenal* a) noexcept {
    if(!a)return Result::InvalidArgument;
    auto fn=plugin::FindAddress(gameObjects,arsenalConstructed);if(!fn)return Result::Unavailable;
    unsigned char bytes[0x11]{};if(!read(a,bytes,sizeof(bytes)))return Result::Inconsistent;
    if(bytes[0x10]!=1||!detail::Read32(bytes)||!detail::Read32(bytes+8)||!detail::Read32(bytes+0xc))return Result::NotConstructed;
    return Result::Ok;
}
}
Result ReadIdentity(const X_ObjectID* id,ObjectIdentity& out) noexcept {
    out={};if(!id)return Result::InvalidArgument;
    if(!X_ObjectID::IsAvailable())return Result::Unavailable;
    NativeId raw{};if(!read(id,&raw,sizeof(raw)))return Result::Inconsistent;
    ObjectIdentity candidate{raw.index,raw.classID};if(!candidate.initialized())return Result::NotFound;
    out=candidate;return Result::Ok;
}
Result FindObjectIdentity(const char* exactName,ObjectIdentity& out) noexcept {
    out={};if(!exactName)return Result::InvalidArgument;
    char copied[1024]{};auto r=copyString(exactName,copied,sizeof(copied));if(r!=Result::Ok)return r;if(!copied[0])return Result::InvalidArgument;
    auto fn=plugin::FindAddress(message,findId);if(!fn)return Result::Unavailable;if(!registryReady(true))return Result::NotConstructed;
    NativeId id{-1,-1};using Fn=bool (__fastcall*)(NativeId*,const char*);
    if(!reinterpret_cast<Fn>(fn)(&id,copied))return Result::NotFound;
    ObjectIdentity candidate{id.index,id.classID};if(!candidate.initialized())return Result::Inconsistent;
    out=candidate;return Result::Ok;
}
Result CopyObjectName(ObjectIdentity id,char* destination,unsigned capacity) noexcept {
    if(!destination||!capacity)return Result::InvalidArgument;
    destination[0]=0;if(!id.initialized())return Result::InvalidArgument;
    auto fn=plugin::FindAddress(message,nameOf);if(!fn)return Result::Unavailable;if(!registryReady(false))return Result::NotConstructed;
    using Fn=const char* (__fastcall*)(NativeId);
    const char* name=reinterpret_cast<Fn>(fn)(NativeId{id.index,id.classID});
    return copyString(name,destination,capacity);
}
Result QueryAmmo(const X_WeaponArsenal* arsenal,int weaponID,AmmoState& out) noexcept {
    out={};if(weaponID<0)return Result::InvalidArgument;auto r=constructed(arsenal);if(r!=Result::Ok)return r;
    using A=X_WeaponArsenal;
    if(!A::IsAvailable("?getWeaponInventory@X_WeaponArsenal@@QBEPBVX_WeaponInventory@@H@Z")||
       !A::IsAvailable("?getWeaponSharedDB@X_WeaponArsenal@@QBEPBVX_SharedDBWeapon@@H@Z")||
       !A::IsAvailable("?getWeaponTotalAmmo@X_WeaponArsenal@@QBEHH@Z"))return Result::Unavailable;
    // Native getWeaponInventory checks the database ID map before computing the pool pointer.
    if(!arsenal->getWeaponSharedDB(weaponID))return Result::NotFound;
    const auto inventory=arsenal->getWeaponInventory(weaponID);if(!inventory)return Result::NotFound;
    unsigned char raw[0x1e]{};AmmoState state{};if(!read(inventory,raw,sizeof(raw))||!detail::DecodeInventory(raw,sizeof(raw),state))return Result::Inconsistent;
    state.weaponID=weaponID;state.total=arsenal->getWeaponTotalAmmo(weaponID);
    if(state.total<state.storedPocket||(!state.infinite&&state.total>state.capacity)||(state.infinite&&state.total<state.capacity))return Result::Inconsistent;
    out=state;return Result::Ok;
}
Result AddPocketAmmo(X_WeaponArsenal* arsenal,int weaponID,int requested,int& observedAdded) noexcept {
    observedAdded=0;if(requested<=0)return Result::InvalidArgument;
    AmmoState before{},after{};auto r=QueryAmmo(arsenal,weaponID,before);if(r!=Result::Ok)return r;
    int amount=0;r=detail::PlanAmmoAddition(before,requested,amount);if(r!=Result::Ok)return r;
    if(!X_WeaponArsenal::IsAvailable("?addAmmo@X_WeaponArsenal@@QAEXHH@Z"))return Result::Unavailable;
    // Original argument order is amount first, weapon DB ID second.
    arsenal->addAmmo(amount,weaponID);
    if(QueryAmmo(arsenal,weaponID,after)!=Result::Ok||after.infinite!=before.infinite||after.capacity!=before.capacity)return Result::NativeMismatch;
    observedAdded=after.storedPocket-before.storedPocket;
    return observedAdded==amount?Result::Ok:Result::NativeMismatch;
}
}
