#include "X_AudioMessage_PlayFloating3DSound.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_AudioMessage_PlayFloating3DSound@@UBEXPADH@Z",0x1710,0x0086818d,0xffffffff},
    {"?getFormatString@X_AudioMessage_PlayFloating3DSound@@UBEPBDXZ",0x12a0,0x01f504b8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_PlayFloating3DSound@@UBEPBDXZ",0x1700,0x01f54cb8,0x000000ff},
    {"?getObjectName@X_AudioMessage_PlayFloating3DSound@@QBEPBDXZ",0x1740,0x0086818d,0xffffffff},
    {"?isConstructed@X_AudioMessage_PlayFloating3DSound@@QBE_NXZ",0x16f0,0x00a6818a,0xffffffff},
    {"?setObjectName@X_AudioMessage_PlayFloating3DSound@@QAEXPBD@Z",0x12b0,0x0424448b,0xffffffff},
};
}
bool X_AudioMessage_PlayFloating3DSound::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_AudioMessage_PlayFloating3DSound::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayFloating3DSound const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_AudioMessage_PlayFloating3DSound::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayFloating3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_AudioMessage_PlayFloating3DSound::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayFloating3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_AudioMessage_PlayFloating3DSound::getObjectName() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_PlayFloating3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_AudioMessage_PlayFloating3DSound::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_PlayFloating3DSound const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void X_AudioMessage_PlayFloating3DSound::setObjectName(char const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_PlayFloating3DSound*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
