#include "X_AudioMessage_RemoveVolumeOverride.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_AudioMessage_RemoveVolumeOverride@@UBEXPADH@Z",0x2c10,0x50ff018b,0xffffffff},
    {"?getFormatString@X_AudioMessage_RemoveVolumeOverride@@UBEPBDXZ",0x2c00,0x01f67bb8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_RemoveVolumeOverride@@UBEPBDXZ",0x2bf0,0x01f664b8,0x000000ff},
    {"?isConstructed@X_AudioMessage_RemoveVolumeOverride@@QBE_NXZ",0x2be0,0xc34d418a,0xffffffff},
};
}
bool X_AudioMessage_RemoveVolumeOverride::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_AudioMessage_RemoveVolumeOverride::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_RemoveVolumeOverride const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_AudioMessage_RemoveVolumeOverride::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_RemoveVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_AudioMessage_RemoveVolumeOverride::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_RemoveVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_AudioMessage_RemoveVolumeOverride::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_RemoveVolumeOverride const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
