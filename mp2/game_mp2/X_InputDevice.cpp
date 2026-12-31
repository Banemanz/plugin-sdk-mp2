#include "X_InputDevice.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?getDoubleClickSpeed@X_InputDevice@@SIMXZ",0x3990,0xfff58be9,0xffffffff},
    {"?isConstructed@X_InputDevice@@QBE_NXZ",0x3960,0xc304418a,0xffffffff},
    {"?setDoubleClickSpeed@X_InputDevice@@SIXM@Z",0x3980,0xfff58be9,0xffffffff},
};
}
bool X_InputDevice::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_InputDevice::getDoubleClickSpeed() {
    using Fn=float (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
bool X_InputDevice::isConstructed() const {
    using Fn=bool (__thiscall*)(X_InputDevice const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_InputDevice::setDoubleClickSpeed(float a0) {
    using Fn=void (__fastcall*)(float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(a0);
}
}
