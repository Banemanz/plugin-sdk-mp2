#include "X_AudioMessage_PlayMusic.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_AudioMessage_PlayMusic@@UBEXPADH@Z",0x3350,0x418d118b,0xffffffff},
    {"?getFormatString@X_AudioMessage_PlayMusic@@UBEPBDXZ",0x3340,0x01f5acb8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_PlayMusic@@UBEPBDXZ",0x1be0,0x01f5a0b8,0x000000ff},
    {"?getMusicName@X_AudioMessage_PlayMusic@@QBEPBDXZ",0x20c0,0xc34e418d,0xffffffff},
    {"?getSharedDBMusic@X_AudioMessage_PlayMusic@@QBEPBVX_SharedDBMusic@@XZ",0x20d0,0xc36e418b,0xffffffff},
    {"?isConstructed@X_AudioMessage_PlayMusic@@QBE_NXZ",0x2be0,0xc34d418a,0xffffffff},
    {"?setMusicName@X_AudioMessage_PlayMusic@@QAEXPBD@Z",0x1bf0,0x0424448b,0xffffffff},
    {"?setSharedDBMusic@X_AudioMessage_PlayMusic@@QAEXPBVX_SharedDBMusic@@@Z",0x20e0,0x0424448b,0xffffffff},
};
}
bool X_AudioMessage_PlayMusic::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_AudioMessage_PlayMusic::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayMusic const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_AudioMessage_PlayMusic::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_AudioMessage_PlayMusic::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_AudioMessage_PlayMusic::getMusicName() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_SharedDBMusic const * X_AudioMessage_PlayMusic::getSharedDBMusic() const {
    using Fn=X_SharedDBMusic const * (__thiscall*)(X_AudioMessage_PlayMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_AudioMessage_PlayMusic::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_PlayMusic const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_AudioMessage_PlayMusic::setMusicName(char const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayMusic*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void X_AudioMessage_PlayMusic::setSharedDBMusic(X_SharedDBMusic const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayMusic*, X_SharedDBMusic const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
}
