#include "X_AudioMessage_StopAll3DSounds.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_AudioMFC.dll",0x3f8fdd4f,0x37000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_AudioMessage_StopAll3DSounds@@UBEXPADH@Z",0x3350,0x418d118b,0xffffffff},
    {"?getFormatString@X_AudioMessage_StopAll3DSounds@@UBEPBDXZ",0x3340,0x01f5acb8,0x000000ff},
    {"?getMessageNameString@X_AudioMessage_StopAll3DSounds@@UBEPBDXZ",0x3330,0x01f6e0b8,0x000000ff},
    {"?getObjectName@X_AudioMessage_StopAll3DSounds@@UBEPBDXZ",0x20c0,0xc34e418d,0xffffffff},
    {"?isConstructed@X_AudioMessage_StopAll3DSounds@@QBE_NXZ",0x2be0,0xc34d418a,0xffffffff},
    {"?setObjectName@X_AudioMessage_StopAll3DSounds@@UAEXPBD@Z",0x1bf0,0x0424448b,0xffffffff},
};
}
bool X_AudioMessage_StopAll3DSounds::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_AudioMessage_StopAll3DSounds::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_AudioMessage_StopAll3DSounds const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_AudioMessage_StopAll3DSounds::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_StopAll3DSounds const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_AudioMessage_StopAll3DSounds::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_StopAll3DSounds const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
char const * X_AudioMessage_StopAll3DSounds::getObjectNameDirect() const {
    using Fn=char const * (__thiscall*)(X_AudioMessage_StopAll3DSounds const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_AudioMessage_StopAll3DSounds::isConstructed() const {
    using Fn=bool (__thiscall*)(X_AudioMessage_StopAll3DSounds const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void X_AudioMessage_StopAll3DSounds::setObjectNameDirect(char const * a0) {
    using Fn=void (__thiscall*)(X_AudioMessage_StopAll3DSounds*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
