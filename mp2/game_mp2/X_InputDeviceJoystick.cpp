#include "X_InputDeviceJoystick.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?getInvertY@X_InputDeviceJoystick@@QBE_NXZ",0x4180,0x0151818a,0xffffffff},
    {"?getPositionSensitivity@X_InputDeviceJoystick@@QBEMXZ",0x4110,0x015281d9,0xffffffff},
    {"?getRotationSensitivity@X_InputDeviceJoystick@@QBEMXZ",0x4160,0x016e81d9,0xffffffff},
    {"?getTotalButtons@X_InputDeviceJoystick@@QBEHXZ",0x4020,0x012d818b,0xffffffff},
    {"?isConstructed@X_InputDeviceJoystick@@QBE_NXZ",0x3ff0,0x018a818a,0xffffffff},
    {"?isDoubleClicked@X_InputDeviceJoystick@@QBE_NH@Z",0x4050,0x4c8bc18b,0xffffffff},
    {"?isPressed@X_InputDeviceJoystick@@QBE_NH@Z",0x4030,0x0424448b,0xffffffff},
    {"?isReleased@X_InputDeviceJoystick@@QBE_NH@Z",0x40b0,0x4c8bc18b,0xffffffff},
    {"?isSingleClicked@X_InputDeviceJoystick@@QBE_NH@Z",0x4080,0x4c8bc18b,0xffffffff},
    {"?setInvertY@X_InputDeviceJoystick@@QAEX_N@Z",0x4190,0x0424448a,0xffffffff},
    {"?setPositionSensitivity@X_InputDeviceJoystick@@QAEXM@Z",0x4120,0x0424448b,0xffffffff},
    {"?setProgramFocus@X_InputDeviceJoystick@@UAEXXZ",0x4010,0x8b09418b,0xffffffff},
    {"?setRotationSensitivity@X_InputDeviceJoystick@@QAEXM@Z",0x4170,0x0424448b,0xffffffff},
};
}
bool X_InputDeviceJoystick::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_InputDeviceJoystick::getInvertY() const {
    using Fn=bool (__thiscall*)(X_InputDeviceJoystick const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_InputDeviceJoystick::getPositionSensitivity() const {
    using Fn=float (__thiscall*)(X_InputDeviceJoystick const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_InputDeviceJoystick::getRotationSensitivity() const {
    using Fn=float (__thiscall*)(X_InputDeviceJoystick const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_InputDeviceJoystick::getTotalButtons() const {
    using Fn=int (__thiscall*)(X_InputDeviceJoystick const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_InputDeviceJoystick::isConstructed() const {
    using Fn=bool (__thiscall*)(X_InputDeviceJoystick const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_InputDeviceJoystick::isDoubleClicked(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceJoystick const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
bool X_InputDeviceJoystick::isPressed(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceJoystick const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
bool X_InputDeviceJoystick::isReleased(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceJoystick const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
bool X_InputDeviceJoystick::isSingleClicked(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceJoystick const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void X_InputDeviceJoystick::setInvertY(bool a0) {
    using Fn=void (__thiscall*)(X_InputDeviceJoystick*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void X_InputDeviceJoystick::setPositionSensitivity(float a0) {
    using Fn=void (__thiscall*)(X_InputDeviceJoystick*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
void X_InputDeviceJoystick::setProgramFocusDirect() {
    using Fn=void (__thiscall*)(X_InputDeviceJoystick*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
void X_InputDeviceJoystick::setRotationSensitivity(float a0) {
    using Fn=void (__thiscall*)(X_InputDeviceJoystick*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
}
