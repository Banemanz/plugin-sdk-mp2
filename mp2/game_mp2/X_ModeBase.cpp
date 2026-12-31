#include "X_ModeBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getTimeUpdate@X_ModeBase@@QBEABVX_TimeUpdate@@XZ",0xd640,0xc372418d,0xffffffff},
    {"?getAudioInterface@X_ModeBase@@QBEPAVX_AudioInterface@@XZ",0xd630,0xc367418b,0xffffffff},
    {"?getInputDevice@X_ModeBase@@QBEPAVX_Input@@XZ",0xd610,0xc36b418b,0xffffffff},
    {"?getVideoInterface@X_ModeBase@@QBEPAVX_VideoInterface@@XZ",0xd620,0xc363418b,0xffffffff},
    {"?isConstructed@X_ModeBase@@QBE_NXZ",0xd600,0xc362418a,0xffffffff},
    {"?isFadingIn@X_ModeBase@@UBE_NXZ",0xd7e0,0xc36f418a,0xffffffff},
    {"?isFadingOut@X_ModeBase@@UBE_NXZ",0xd7f0,0xc370418a,0xffffffff},
    {"?resetTimer@X_ModeBase@@QAEXXZ",0xd650,0x72718d56,0xffffffff},
    {"?accessTimeUpdate@X_ModeBase@@QAEAAVX_TimeUpdate@@XZ",0xd640,0xc372418d,0xffffffff},
    {"?setInputFocus@X_ModeBase@@UAEXXZ",0xd690,0x856b498b,0xffffffff},
};
}
bool X_ModeBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_TimeUpdate const & X_ModeBase::getTimeUpdate() const {
    using Fn=X_TimeUpdate const & (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_AudioInterface * X_ModeBase::getAudioInterface() const {
    using Fn=X_AudioInterface * (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_Input * X_ModeBase::getInputDevice() const {
    using Fn=X_Input * (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_VideoInterface * X_ModeBase::getVideoInterface() const {
    using Fn=X_VideoInterface * (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_ModeBase::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_ModeBase::isFadingInDirect() const {
    using Fn=bool (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_ModeBase::isFadingOutDirect() const {
    using Fn=bool (__thiscall*)(X_ModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
void X_ModeBase::resetTimer() {
    using Fn=void (__thiscall*)(X_ModeBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
X_TimeUpdate & X_ModeBase::accessTimeUpdate() {
    using Fn=X_TimeUpdate & (__thiscall*)(X_ModeBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void X_ModeBase::setInputFocusDirect() {
    using Fn=void (__thiscall*)(X_ModeBase*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
}
