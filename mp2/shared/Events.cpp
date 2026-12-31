#include "Events.h"
#include "EventDispatcher.h"
#include "ImportTable.h"
#include "SlotPatch.h"
#include "PluginBase.h"
// Private Win32 x86 declarations, matching SDK's freestanding resolver.
extern "C" {
__declspec(dllimport) void* __stdcall GetModuleHandleA(const char*);
__declspec(dllimport) int __stdcall GetModuleHandleExA(unsigned,const char*,void**);
__declspec(dllimport) unsigned __stdcall VirtualQuery(const void*,void*,unsigned);
__declspec(dllimport) int __stdcall VirtualProtect(void*,unsigned,unsigned,unsigned*);
__declspec(dllimport) unsigned __stdcall GetCurrentThreadId();
long __cdecl _InterlockedCompareExchange(long volatile*,long,long);
}
#pragma intrinsic(_InterlockedCompareExchange)
namespace mp2::Events {
namespace {
static_assert(sizeof(void*)==4&&sizeof(long)==4);
struct HookSpec {plugin::ModuleInfo module;plugin::Binding binding;unsigned slot;};
#include "EventBindings.inc"
static_assert(sizeof(specs)/sizeof(specs[0])==7);
struct MemoryInfo {void* base;void* owner;unsigned allocationProtect,regionSize,state,protect,type;};
static_assert(sizeof(MemoryInfo)==28);
unsigned Addr(const void* p) noexcept{return reinterpret_cast<unsigned>(p);}
bool Readable(const void* p,unsigned n,const void* owner) noexcept {
    MemoryInfo m{};if(!p||!n||VirtualQuery(p,&m,sizeof(m))!=sizeof(m)||m.state!=0x1000||m.owner!=owner||(m.protect&0x101))return false;
    const unsigned prot=m.protect&0xff;
    if(prot!=2&&prot!=4&&prot!=8&&prot!=0x20&&prot!=0x40&&prot!=0x80)return false;
    const unsigned delta=Addr(p)-Addr(m.base);return delta<m.regionSize&&n<=m.regionSize-delta;
}
struct Reader {const unsigned char* base;
    bool Read(unsigned rva,void* dest,unsigned count) noexcept {
        if(!Readable(base+rva,count,base))return false;
        auto* d=static_cast<unsigned char*>(dest);for(unsigned i=0;i<count;++i)d[i]=base[rva+i];return true;
    }
};
struct HookState {void** slot{};void* original{};bool owned{};};
HookState hooks[7]{};
plugin::EventDispatcher<Context> events;
// No concurrent installation/subscription. Atomic owner acquisition on first mode-update.
volatile long ownerThread{};
unsigned installerThread{};
bool pinned{};
unsigned Owner() noexcept{return static_cast<unsigned>(_InterlockedCompareExchange(&ownerThread,0,0));}
bool ControlThread() noexcept {const auto owner=Owner();return owner?owner==GetCurrentThreadId():!installerThread||installerThread==GetCurrentThreadId();}
bool Wants(Phase phase) noexcept {return Owner()==GetCurrentThreadId()&&!events.Busy()&&events.Has(static_cast<unsigned>(phase));}
void Emit(Context c) noexcept {
    if(!Wants(c.phase))return;
    events.Dispatch(static_cast<unsigned>(c.phase),c);
}
// Native protected methods are exposed only as borrowed, callback-scoped context pointers.
void FillModes(Context& c) noexcept {
    using Ready=bool (__thiscall*)(const X_ModeSwitch*);
    auto ready=plugin::FindAddress(modes,modeReady);
    if(!c.modeSwitch||!ready||!reinterpret_cast<Ready>(ready)(c.modeSwitch))return;
    using Active=X_BasicModeBase* (__thiscall*)(const X_ModeSwitch*);
    using Focus=X_ModeBase* (__thiscall*)(const X_ModeSwitch*);
    if(auto p=plugin::FindAddress(modes,activeMode))c.activeBasicMode=reinterpret_cast<Active>(p)(c.modeSwitch);
    if(auto p=plugin::FindAddress(modes,focusMode))c.inputFocusMode=reinterpret_cast<Focus>(p)(c.modeSwitch);
}
void ModeEvent(Phase phase,X_ModeSwitch* self,const X_TimeUpdate* time=nullptr,float delta=0) noexcept {
    if(!Wants(phase))return;
    Context c{phase};c.modeSwitch=self;c.time=time;c.nativeDelta=delta;
    if(phase!=ModeDestroying)FillModes(c);
    Emit(c);
}
using ModeUpdateFn=void (__thiscall*)(X_ModeSwitch*,const X_TimeUpdate*,float);
using ModeFn=void (__thiscall*)(X_ModeSwitch*);
using CharacterFn=void (__thiscall*)(X_Character*,const X_TimeUpdate*);
// The vector argument is forwarded as an opaque const reference (one pointer on x86).
// No STL ABI, allocation, or object layout is assumed.
using RoomConstructFn=void (__thiscall*)(X_LevelRuntimeRoomContainer*,const X_Level*,const void*,const void*);
using RoomFn=void (__thiscall*)(X_LevelRuntimeRoomContainer*);
void __fastcall OnModeUpdate(X_ModeSwitch* self,void*,const X_TimeUpdate* time,float delta){
    _InterlockedCompareExchange(&ownerThread,static_cast<long>(GetCurrentThreadId()),0);
    ModeEvent(BeforeModeUpdate,self,time,delta);
    reinterpret_cast<ModeUpdateFn>(hooks[0].original)(self,time,delta);
    ModeEvent(AfterModeUpdate,self,time,delta);
}
void __fastcall OnRender(X_ModeSwitch* self,void*){
    ModeEvent(BeforeRender,self);reinterpret_cast<ModeFn>(hooks[1].original)(self);ModeEvent(AfterRender,self);
}
void __fastcall OnModeDestruct(X_ModeSwitch* self,void*){
    ModeEvent(ModeDestroying,self);reinterpret_cast<ModeFn>(hooks[2].original)(self);
}
void CharacterEvent(Phase phase,X_Character* self,const X_TimeUpdate* time) noexcept {
    if(!Wants(phase)||!self)return;
    using Ready=bool (__thiscall*)(const X_Character*);
    using Properties=X_CharacterProperties& (__thiscall*)(X_Character*);
    auto ready=plugin::FindAddress(characters,characterReady);
    if(!ready||!reinterpret_cast<Ready>(ready)(self))return;
    Context c{phase};c.character=self;c.time=time;
    if(auto p=plugin::FindAddress(characters,characterProperties))c.characterProperties=&reinterpret_cast<Properties>(p)(self);
    using OID=const X_ObjectID* (__thiscall*)(const X_Character*);
    if(auto p=plugin::FindAddress(characters,characterOID))c.objectID=reinterpret_cast<OID>(p)(self);
    Emit(c);
}
void __fastcall OnCharacterPre(X_Character* self,void*,const X_TimeUpdate* time){
    CharacterEvent(CharacterPrePhysics,self,time);
    reinterpret_cast<CharacterFn>(hooks[3].original)(self,time);
}
void __fastcall OnCharacterPost(X_Character* self,void*,const X_TimeUpdate* time){
    reinterpret_cast<CharacterFn>(hooks[4].original)(self,time);
    CharacterEvent(CharacterPostPhysics,self,time);
}
bool RoomReady(X_LevelRuntimeRoomContainer* self) noexcept {
    using Fn=bool (__thiscall*)(const X_LevelRuntimeRoomContainer*);
    auto p=plugin::FindAddress(rooms,roomReady);return self&&p&&reinterpret_cast<Fn>(p)(self);
}
void __fastcall OnRoomConstruct(X_LevelRuntimeRoomContainer* self,void*,const X_Level* level,const void* exits,const void* materials){
    reinterpret_cast<RoomConstructFn>(hooks[5].original)(self,level,exits,materials);
    if(Wants(RoomContainerConstructed)&&RoomReady(self)){Context c{RoomContainerConstructed};c.rooms=self;c.level=level;Emit(c);}
}
void __fastcall OnRoomDestruct(X_LevelRuntimeRoomContainer* self,void*){
    if(Wants(RoomContainerDestroying)&&RoomReady(self)){Context c{RoomContainerDestroying};c.rooms=self;Emit(c);}
    reinterpret_cast<RoomFn>(hooks[6].original)(self);
}
void* Replacement(unsigned i) noexcept {
    switch(i){case 0:return reinterpret_cast<void*>(&OnModeUpdate);case 1:return reinterpret_cast<void*>(&OnRender);
    case 2:return reinterpret_cast<void*>(&OnModeDestruct);case 3:return reinterpret_cast<void*>(&OnCharacterPre);
    case 4:return reinterpret_cast<void*>(&OnCharacterPost);case 5:return reinterpret_cast<void*>(&OnRoomConstruct);
    case 6:return reinterpret_cast<void*>(&OnRoomDestruct);default:return nullptr;}
}
// CAS refuses to overwrite a newly changed slot, even after VirtualProtect succeeds.
// Restore protection even on conflict. A restoration failure is reported independently.
struct WinSlotOps {
    bool Open(void** slot,unsigned& old) noexcept {return VirtualProtect(slot,4,4,&old)!=0;}
    bool Exchange(void** slot,void* expected,void* value) noexcept {
        auto previous=_InterlockedCompareExchange(reinterpret_cast<volatile long*>(slot),static_cast<long>(Addr(value)),static_cast<long>(Addr(expected)));
        return static_cast<unsigned>(previous)==Addr(expected);
    }
    bool Restore(void** slot,unsigned old) noexcept {unsigned ignored{};return VirtualProtect(slot,4,old,&ignored)!=0;}
};
bool Replace(void** slot,void* expected,void* value,unsigned bit,HookReport& report) noexcept {
    WinSlotOps ops;auto result=plugin::PatchSlot(ops,slot,expected,value);
    if(result.protectionFailure)report.protectionFailure|=bit;
    if(result.conflict)report.conflict|=bit;
    return result.changed;
}
unsigned Installed() noexcept {unsigned mask=0;for(unsigned i=0;i<7;++i)if(hooks[i].owned)mask|=1u<<i;return mask;}
}
HookReport Install(unsigned mask,unsigned gameThreadId) noexcept {
    HookReport report{};report.installed=Installed();
    if(!ControlThread()||events.Busy()){report.wrongThread=true;return report;}
    if(!mask||(mask&~AllHooks)||report.installed||(!gameThreadId&&!(mask&ModeUpdateHook))){report.invalidRequest=true;return report;}
    auto* base=static_cast<unsigned char*>(GetModuleHandleA(nullptr));
    if(!base){report.unavailable=mask;return report;}
    Reader reader{base};plugin::ImportTable<Reader> table(reader,gameIdentity);
    if(!table.Valid()){report.unavailable=mask;return report;}
    // Resolve every requested original before any patch. If auto-thread discovery is requested,
    // a failed mode-update hook prevents installation of the others.
    unsigned ready=0;
    for(unsigned i=0;i<7;++i){const unsigned bit=1u<<i;if(!(mask&bit))continue;const auto& s=specs[i];
        if(!table.Match({s.module.name,s.binding.symbol,s.slot})){report.unavailable|=bit;continue;}
        auto original=plugin::FindAddress(s.module,s.binding);if(!original){report.unavailable|=bit;continue;}
        unsigned current{};if(!reader.Read(s.slot,&current,4)){report.unavailable|=bit;continue;}
        if(current!=Addr(original)){report.conflict|=bit;continue;}
        hooks[i].slot=reinterpret_cast<void**>(base+s.slot);hooks[i].original=original;ready|=bit;
    }
    if(!gameThreadId&&!(ready&ModeUpdateHook)){report.unavailable|=ready;return report;}
    if(!ready)return report;
    if(!pinned){void* self{};if(!GetModuleHandleExA(5,reinterpret_cast<const char*>(&Install),&self)){report.unavailable|=ready;return report;}pinned=true;}
    installerThread=GetCurrentThreadId();_InterlockedCompareExchange(&ownerThread,static_cast<long>(gameThreadId),static_cast<long>(Owner()));
    for(unsigned i=0;i<7;++i){unsigned bit=1u<<i;if(!(ready&bit))continue;
        if(Replace(hooks[i].slot,hooks[i].original,Replacement(i),bit,report)){hooks[i].owned=true;report.installed|=bit;}
        else if(i==0&&!gameThreadId){report.unavailable|=ready&~ModeUpdateHook;break;}
    }
    if(!report.installed){_InterlockedCompareExchange(&ownerThread,0,static_cast<long>(Owner()));installerThread=0;}
    return report;
}
HookReport Uninstall() noexcept {
    HookReport report{};report.installed=Installed();if(!ControlThread()||events.Busy()){report.wrongThread=true;return report;}
    for(unsigned i=0;i<7;++i){unsigned bit=1u<<i;if(!hooks[i].owned)continue;
        if(Replace(hooks[i].slot,Replacement(i),hooks[i].original,bit,report)){hooks[i].owned=false;report.installed&=~bit;}
    }
    // A later hook may chain through our adapter. Keep originals, module and ownership state alive.
    if(!report.installed){_InterlockedCompareExchange(&ownerThread,0,static_cast<long>(Owner()));installerThread=0;}
    return report;
}
Token Subscribe(unsigned phases,Callback cb,void* user) noexcept {
    if(!ControlThread()||(phases&~AllPhases))return 0;return events.Add(phases,cb,user);
}
bool Unsubscribe(Token token) noexcept{return ControlThread()&&events.Remove(token);}
unsigned GameThreadId() noexcept{return Owner();}
}
