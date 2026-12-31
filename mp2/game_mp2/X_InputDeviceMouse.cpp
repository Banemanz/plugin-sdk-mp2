#include "X_InputDeviceMouse.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?getInvertWheel@X_InputDeviceMouse@@QBE_NXZ",0x6790,0xc352418a,0xffffffff},
    {"?getInvertY@X_InputDeviceMouse@@QBE_NXZ",0x6770,0xc351418a,0xffffffff},
    {"?getPositionSensitivityX@X_InputDeviceMouse@@QBEMXZ",0x6710,0xc35341d9,0xffffffff},
    {"?getPositionSensitivityY@X_InputDeviceMouse@@QBEMXZ",0x6720,0xc35741d9,0xffffffff},
    {"?getSensitivityMultiplier@X_InputDeviceMouse@@QBEMXZ",0x6730,0x008781d9,0xffffffff},
    {"?getTotalButtons@X_InputDeviceMouse@@QBEHXZ",0x65d0,0xc32d418b,0xffffffff},
    {"?getWheelAbsolute@X_InputDeviceMouse@@QBEMXZ",0x6760,0xc37b41d9,0xffffffff},
    {"?getWheelDown@X_InputDeviceMouse@@QBE_NXZ",0x6ac0,0xffff7be8,0xffffffff},
    {"?getWheelRelative@X_InputDeviceMouse@@QBEMXZ",0x6a40,0x29798351,0xffffffff},
    {"?getWheelUp@X_InputDeviceMouse@@QBE_NXZ",0x6aa0,0xffff9be8,0xffffffff},
    {"?hasMouseWheel@X_InputDeviceMouse@@QBE_NXZ",0x6740,0x03297983,0xffffffff},
    {"?isConstructed@X_InputDeviceMouse@@QBE_NXZ",0x65b0,0x008b818a,0xffffffff},
    {"?isDoubleClicked@X_InputDeviceMouse@@QBE_NH@Z",0x6600,0x4c8bc18b,0xffffffff},
    {"?isPressed@X_InputDeviceMouse@@QBE_NH@Z",0x65e0,0x0424448b,0xffffffff},
    {"?isReleased@X_InputDeviceMouse@@QBE_NH@Z",0x6660,0x4c8bc18b,0xffffffff},
    {"?isSingleClicked@X_InputDeviceMouse@@QBE_NH@Z",0x6630,0x4c8bc18b,0xffffffff},
    {"?setInvertWheel@X_InputDeviceMouse@@QAEX_N@Z",0x67a0,0x0424448a,0xffffffff},
    {"?setInvertY@X_InputDeviceMouse@@QAEX_N@Z",0x6780,0x0424448a,0xffffffff},
    {"?setPositionSensitivityX@X_InputDeviceMouse@@QAEXM@Z",0x66f0,0x0424448b,0xffffffff},
    {"?setPositionSensitivityY@X_InputDeviceMouse@@QAEXM@Z",0x6700,0x0424448b,0xffffffff},
    {"?setSensitivityMultiplier@X_InputDeviceMouse@@QAEXM@Z",0x6a10,0x0424448b,0xffffffff},
    {"?setWheelAbsolute@X_InputDeviceMouse@@QAEXM@Z",0x6750,0x0424448b,0xffffffff},
    {"?setProgramFocus@X_InputDeviceMouse@@UAEXXZ",0x5e80,0x8505418b,0xffffffff},
};
}
bool X_InputDeviceMouse::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_InputDeviceMouse::getInvertWheel() const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_InputDeviceMouse::getInvertY() const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_InputDeviceMouse::getPositionSensitivityX() const {
    using Fn=float (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_InputDeviceMouse::getPositionSensitivityY() const {
    using Fn=float (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_InputDeviceMouse::getSensitivityMultiplier() const {
    using Fn=float (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_InputDeviceMouse::getTotalButtons() const {
    using Fn=int (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_InputDeviceMouse::getWheelAbsolute() const {
    using Fn=float (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_InputDeviceMouse::getWheelDown() const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_InputDeviceMouse::getWheelRelative() const {
    using Fn=float (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_InputDeviceMouse::getWheelUp() const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_InputDeviceMouse::hasMouseWheel() const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_InputDeviceMouse::isConstructed() const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool X_InputDeviceMouse::isDoubleClicked(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
bool X_InputDeviceMouse::isPressed(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this, a0);
}
bool X_InputDeviceMouse::isReleased(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
bool X_InputDeviceMouse::isSingleClicked(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceMouse const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void X_InputDeviceMouse::setInvertWheel(bool a0) {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0);
}
void X_InputDeviceMouse::setInvertY(bool a0) {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
void X_InputDeviceMouse::setPositionSensitivityX(float a0) {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this, a0);
}
void X_InputDeviceMouse::setPositionSensitivityY(float a0) {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this, a0);
}
void X_InputDeviceMouse::setSensitivityMultiplier(float a0) {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this, a0);
}
void X_InputDeviceMouse::setWheelAbsolute(float a0) {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this, a0);
}
void X_InputDeviceMouse::setProgramFocusDirect() {
    using Fn=void (__thiscall*)(X_InputDeviceMouse*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
}
