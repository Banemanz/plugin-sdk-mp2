#include "X_AudioMessage_SetVolumeOverride.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_AudioMessage_SetVolumeOverride@@UBEXPADH@Z",0x2f20,0x8b4e41d9,0xffffffff},
    {"?getFormatString@X_AudioMessage_SetVolumeOverride@@UBEPBDXZ",0x2f10,0x01f6b4b8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_SetVolumeOverride@@UBEPBDXZ",0x2f00,0x01f6a0b8,0x000000ff},
    {"?getVolume@X_AudioMessage_SetVolumeOverride@@UBEMXZ",0x2f70,0xc34e41d9,0xffffffff},
    {"?isConstructed@X_AudioMessage_SetVolumeOverride@@QBE_NXZ",0x2be0,0xc34d418a,0xffffffff},
};
}
bool X_AudioMessage_SetVolumeOverride::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_AudioMessage_SetVolumeOverride::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_SetVolumeOverride const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_AudioMessage_SetVolumeOverride::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_SetVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_AudioMessage_SetVolumeOverride::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_SetVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_AudioMessage_SetVolumeOverride::getVolumeDirect() const {
    using Fn=float (__thiscall*)(X_AudioMessage_SetVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_AudioMessage_SetVolumeOverride::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_SetVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
