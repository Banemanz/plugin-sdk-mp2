#include "X_SystemMessage_ModeSwitchToPreviousMode.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getContentDescription@X_SystemMessage_ModeSwitchToPreviousMode@@UBEXPADH@Z",0xc250,0x50ff018b,0xffffffff},
    {"?getFormatString@X_SystemMessage_ModeSwitchToPreviousMode@@UBEPBDXZ",0xb5e0,0x01a898b8,0x000000ff},
    {"?getMessageNameString@X_SystemMessage_ModeSwitchToPreviousMode@@UBEPBDXZ",0xcca0,0x01aa28b8,0x000000ff},
    {"?isConstructed@X_SystemMessage_ModeSwitchToPreviousMode@@QBE_NXZ",0xcf50,0xc312418a,0xffffffff},
};
}
bool X_SystemMessage_ModeSwitchToPreviousMode::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_SystemMessage_ModeSwitchToPreviousMode::getContentDescriptionDirect(char * a0, int a1) const {
    using Fn=void (__thiscall*)(X_SystemMessage_ModeSwitchToPreviousMode const*, char *, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
char const * X_SystemMessage_ModeSwitchToPreviousMode::getFormatStringDirect() const {
    using Fn=char const * (__thiscall*)(X_SystemMessage_ModeSwitchToPreviousMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
char const * X_SystemMessage_ModeSwitchToPreviousMode::getMessageNameStringDirect() const {
    using Fn=char const * (__thiscall*)(X_SystemMessage_ModeSwitchToPreviousMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SystemMessage_ModeSwitchToPreviousMode::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SystemMessage_ModeSwitchToPreviousMode const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
