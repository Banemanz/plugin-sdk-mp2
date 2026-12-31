#include "X_AudioMessage_PlaySound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getCategoryName@X_AudioMessage_PlaySound@@UBEPBDXZ",0x2670,0xc34d418d,0xffffffff},
    {"?getContentDescription@X_AudioMessage_PlaySound@@UBEXPADH@Z",0x25e0,0x5061418d,0xffffffff},
    {"?getEffectName@X_AudioMessage_PlaySound@@UBEPBDXZ",0x2680,0xc361418d,0xffffffff},
    {"?getFormatString@X_AudioMessage_PlaySound@@UBEPBDXZ",0x25d0,0x01f620b8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_PlaySound@@UBEPBDXZ",0x25c0,0x01f614b8,0x000000ff},
    {"?getSharedDBSound@X_AudioMessage_PlaySound@@UBEPBVX_SharedDBSound@@XZ",0x2690,0x0081818b,0xffffffff},
    {"?isConstructed@X_AudioMessage_PlaySound@@QBE_NXZ",0x25b0,0x0085818a,0xffffffff},
    {"?setCategoryName@X_AudioMessage_PlaySound@@UAEXPBD@Z",0x26a0,0x0424448b,0xffffffff},
    {"?setEffectName@X_AudioMessage_PlaySound@@UAEXPBD@Z",0x26c0,0x0424448b,0xffffffff},
    {"?setSharedDBSound@X_AudioMessage_PlaySound@@UAEXPBVX_SharedDBSound@@@Z",0x26f0,0x0424448b,0xffffffff},
};
}
bool X_AudioMessage_PlaySound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * X_AudioMessage_PlaySound::getCategoryNameDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlaySound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void X_AudioMessage_PlaySound::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_PlaySound const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1);
}
char const * X_AudioMessage_PlaySound::getEffectNameDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlaySound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_AudioMessage_PlaySound::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlaySound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * X_AudioMessage_PlaySound::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlaySound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_SharedDBSound const * X_AudioMessage_PlaySound::getSharedDBSoundDirect() const {
    using Fn=X_SharedDBSound const * (__thiscall*)(X_AudioMessage_PlaySound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_AudioMessage_PlaySound::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_PlaySound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
void X_AudioMessage_PlaySound::setCategoryNameDirect(char const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlaySound*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void X_AudioMessage_PlaySound::setEffectNameDirect(char const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlaySound*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void X_AudioMessage_PlaySound::setSharedDBSoundDirect(X_SharedDBSound const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlaySound*, X_SharedDBSound const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
}
