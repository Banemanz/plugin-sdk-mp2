#include "X_CameraMessage_AnimatePlayerParented.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_CameraMessage_AnimatePlayerParented@@UBEXPADH@Z",0xe5440,0x10497983,0xffffffff},
    {"?getFormatString@X_CameraMessage_AnimatePlayerParented@@UBEPBDXZ",0xb8ee0,0x11e430b8,0x000000ff},
    {"?getMessageNameString@X_CameraMessage_AnimatePlayerParented@@UBEPBDXZ",0xe5430,0x124fe8b8,0x000000ff},
    {"?isConstructed@X_CameraMessage_AnimatePlayerParented@@QBE_NXZ",0xb7f20,0xc330418a,0xffffffff},
};
}
bool X_CameraMessage_AnimatePlayerParented::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_CameraMessage_AnimatePlayerParented::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_CameraMessage_AnimatePlayerParented const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_CameraMessage_AnimatePlayerParented::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_CameraMessage_AnimatePlayerParented const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_CameraMessage_AnimatePlayerParented::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_CameraMessage_AnimatePlayerParented const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_CameraMessage_AnimatePlayerParented::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CameraMessage_AnimatePlayerParented const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
