#include "Registry.h"
#include "RegistryValues.h"
#include "Gameplay.h"
#include "PluginBase.h"
extern "C" __declspec(dllimport) unsigned __stdcall VirtualQuery(const void*,void*,unsigned);
namespace mp2::Registry {
namespace {
static_assert(sizeof(void*)==4);
struct MemoryInfo {void* base;void* allocationBase;unsigned allocationProtect,regionSize,state,protect,type;};
static_assert(sizeof(MemoryInfo)==28);
unsigned addr(const void* p) noexcept {return reinterpret_cast<unsigned>(p);}
bool Read(unsigned p,void* output,unsigned n) noexcept {
    if(!p||!output||!n||n-1>0xffffffffu-p)return false;
    auto dst=static_cast<unsigned char*>(output);
    while(n){MemoryInfo m{};auto src=reinterpret_cast<const unsigned char*>(p);
        if(VirtualQuery(src,&m,sizeof(m))!=sizeof(m)||m.state!=0x1000||(m.protect&0x100)||p<addr(m.base))return false;
        unsigned prot=m.protect&0xff;if(prot!=2&&prot!=4&&prot!=8&&prot!=0x20&&prot!=0x40&&prot!=0x80)return false;
        unsigned delta=p-addr(m.base);if(delta>=m.regionSize)return false;unsigned len=m.regionSize-delta;if(len>n)len=n;
        for(unsigned i=0;i<len;++i)dst[i]=src[i];n-=len;if(n){p+=len;dst+=len;}
    }return true;
}
constexpr plugin::ModuleInfo message{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::ModuleInfo objects{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding constructed{"?isConstructed@X_Character@@QBE_NXZ",0xd4c0,0x0108818a,0xffffffff};
constexpr plugin::Binding oid{"?getOID@X_Character@@UBEPBVX_ObjectID@@XZ",0xd770,0x00d9818d,0xffffffff};
constexpr plugin::Binding mapped{"?accessMappedPointer@X_ObjectIDArray@@QAEAAPAXH@Z",0xc2c0,0x0424448b,0xffffffff};
constexpr char mapSymbol[]="?sm_pMapClassIDToObjectIDArray@X_ObjectIDImplementationBase@@0PAV?$map@HPAVX_ObjectIDArray@@U?$less@H@std@@V?$R_Allocator@PAVX_ObjectIDArray@@@@@std@@A";
constexpr char refSymbol[]="?sm_iReference@X_ObjectIDImplementationBase@@0HA";
struct Snapshot {unsigned base{},classID{};detail::Array array{};};
bool ReadWord(unsigned p,unsigned& v) noexcept {unsigned char b[4]{};if(!Read(p,b,4))return false;v=detail::U32(b);return true;}
Result Open(Snapshot& out) noexcept {
    out={};auto fn=plugin::FindAddress(objects,constructed);auto idFn=plugin::FindAddress(objects,oid);auto mapFn=plugin::FindAddress(message,mapped);
    if(!fn||!idFn||!mapFn||addr(fn)<constructed.rva)return Result::Unavailable;
    unsigned base=addr(fn)-constructed.rva;if(addr(idFn)!=base+oid.rva)return Result::Unavailable;
    // Verify the complete short accessor bodies, relocated class-cache reference and branch into array lookup.
    unsigned char c[7]{},i[7]{},m[14]{},lookup[15]{};
    constexpr unsigned char cExpected[]={0x8a,0x81,0x08,0x01,0,0,0xc3};
    constexpr unsigned char iExpected[]={0x8d,0x81,0xd9,0,0,0,0xc3};
    constexpr unsigned char mExpected[]={0x8b,0x44,0x24,0x04,0x8b,0x11,0x6b,0xc0,0x0d,0x03,0xc2,0xc2,0x04,0};
    if(!Read(addr(fn),c,7)||!Read(addr(idFn),i,7)||!Read(addr(mapFn),m,14)||!Read(base+0xfe90,lookup,15))return Result::Unavailable;
    for(unsigned j=0;j<7;++j)if(c[j]!=cExpected[j]||i[j]!=iExpected[j])return Result::Unavailable;
    for(unsigned j=0;j<14;++j)if(m[j]!=mExpected[j])return Result::Unavailable;
    if(lookup[0]!=0xa1||detail::U32(lookup+1)!=base+0x18a8fc||lookup[5]!=0x83||lookup[6]!=0xf8||lookup[7]!=0xff||lookup[8]!=0x75||lookup[9]!=0x18||lookup[10]!=0xb9||detail::U32(lookup+11)!=base+0x18a8e0)return Result::Unavailable;
    auto ref=plugin::FindData(message,refSymbol,0x1def8,4);auto map=plugin::FindData(message,mapSymbol,0x1dee4,4);
    unsigned refs=0,root=0,cls=0;if(!ref||!map)return Result::Unavailable;
    if(!ReadWord(addr(ref),refs)||!ReadWord(addr(map),root)||!ReadWord(base+0x18a8fc,cls))return Result::Inconsistent;
    if(!refs||refs>0x7fffffffu||!root||cls==0xffffffffu)return Result::NotConstructed;
    if(cls>32767)return Result::Inconsistent;
    unsigned array=0;auto result=detail::FindArray(Read,root,int(cls),array);
    if(result==detail::Status::Missing)return Result::NotFound;
    if(result!=detail::Status::Ok||detail::ReadArray(Read,array,out.array)!=detail::Status::Ok)return Result::Inconsistent;
    out.base=base;out.classID=cls;return Result::Ok;
}
}
Result GetCharacterClassID(short& classID) noexcept {classID=-1;Snapshot s{};auto r=Open(s);if(r==Result::Ok)classID=short(s.classID);return r;}
Result EnumerateCharacters(unsigned start,ObjectIdentity* output,unsigned capacity,CharacterPage& page) noexcept {
    page={};if(!output||!capacity||capacity>1024)return Result::InvalidArgument;Snapshot s{};auto r=Open(s);if(r!=Result::Ok)return r;
    unsigned limit=s.array.capacity<32768?s.array.capacity:32768;if(start>limit)return Result::InvalidArgument;
    detail::Page next{};
    auto emit=[output](unsigned n,unsigned index,unsigned cls) noexcept {output[n]={short(index),short(cls)};};
    if(detail::Enumerate(Read,s.array,s.base,s.classID,start,capacity,emit,next)!=detail::Status::Ok)return Result::Inconsistent;
    page={next.nextIndex,next.count,next.capacity,next.done};return Result::Ok;
}
Result ResolveCharacter(ObjectIdentity id,X_Character*& character) noexcept {
    character=nullptr;if(id.index<0||id.classID<0)return Result::InvalidArgument;Snapshot s{};auto r=Open(s);if(r!=Result::Ok)return r;
    if(unsigned(id.classID)!=s.classID||unsigned(id.index)>=s.array.capacity)return Result::NotFound;
    detail::Slot slot{};if(detail::ReadSlot(Read,s.array,unsigned(id.index),slot)!=detail::Status::Ok)return Result::Inconsistent;
    if(!slot.allocated||!slot.pointer)return Result::NotFound;
    if(!detail::MatchCharacter(Read,s.base,slot.pointer,unsigned(id.index),s.classID))return Result::Inconsistent;
    character=reinterpret_cast<X_Character*>(slot.pointer);return Result::Ok;
}
Result FindCharacterByName(const char* exactName,X_Character*& character) noexcept {character=nullptr;ObjectIdentity id{};auto r=Gameplay::FindObjectIdentity(exactName,id);return r==Result::Ok?ResolveCharacter(id,character):r;}
}
