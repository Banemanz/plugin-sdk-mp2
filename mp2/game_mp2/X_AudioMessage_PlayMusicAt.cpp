#include "X_AudioMessage_PlayMusicAt.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_AudioMessage_PlayMusicAt@@UBEXPADH@Z",0x2090,0x8b7641d9,0xffffffff},
    {"?getFadeTime@X_AudioMessage_PlayMusicAt@@QBEMXZ",0x2100,0xc37641d9,0xffffffff},
    {"?getFormatString@X_AudioMessage_PlayMusicAt@@UBEPBDXZ",0x2080,0x01f5e4b8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_PlayMusicAt@@UBEPBDXZ",0x2070,0x01f5d4b8,0x000000ff},
    {"?getMusicName@X_AudioMessage_PlayMusicAt@@QBEPBDXZ",0x20c0,0xc34e418d,0xffffffff},
    {"?getPlayStart@X_AudioMessage_PlayMusicAt@@QBEMXZ",0x20f0,0xc37241d9,0xffffffff},
    {"?getSharedDBMusic@X_AudioMessage_PlayMusicAt@@QBEPBVX_SharedDBMusic@@XZ",0x20d0,0xc36e418b,0xffffffff},
    {"?isConstructed@X_AudioMessage_PlayMusicAt@@QBE_NXZ",0x2be0,0xc34d418a,0xffffffff},
    {"?setMusicName@X_AudioMessage_PlayMusicAt@@QAEXPBD@Z",0x1bf0,0x0424448b,0xffffffff},
    {"?setSharedDBMusic@X_AudioMessage_PlayMusicAt@@QAEXPBVX_SharedDBMusic@@@Z",0x20e0,0x0424448b,0xffffffff},
};
}
bool X_AudioMessage_PlayMusicAt::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_AudioMessage_PlayMusicAt::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayMusicAt const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
float X_AudioMessage_PlayMusicAt::getFadeTime() const {
    using Fn=float (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_AudioMessage_PlayMusicAt::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_AudioMessage_PlayMusicAt::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
char const * X_AudioMessage_PlayMusicAt::getMusicName() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_AudioMessage_PlayMusicAt::getPlayStart() const {
    using Fn=float (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_SharedDBMusic const * X_AudioMessage_PlayMusicAt::getSharedDBMusic() const {
    using Fn=X_SharedDBMusic const * (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_AudioMessage_PlayMusicAt::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_PlayMusicAt const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
void X_AudioMessage_PlayMusicAt::setMusicName(char const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayMusicAt*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void X_AudioMessage_PlayMusicAt::setSharedDBMusic(X_SharedDBMusic const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayMusicAt*, X_SharedDBMusic const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
}
