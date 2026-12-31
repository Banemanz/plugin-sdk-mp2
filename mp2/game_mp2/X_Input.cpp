#include "X_Input.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?getKeyboard@X_Input@@SIPAVX_InputDeviceKeyboard@@XZ",0x1150,0x0110f0a1,0x000000ff},
    {"?getMouse@X_Input@@SIPAVX_InputDeviceMouse@@XZ",0x1160,0x0110f4a1,0x000000ff},
    {"?getControlKeyState@X_Input@@QBEIXZ",0x15e0,0x010050a0,0x000000ff},
    {"?getJoystick@X_Input@@SIPAVX_InputDeviceJoystick@@XZ",0x1170,0x0110f8a1,0x000000ff},
    {"?hasInputFocus@X_Input@@QBE_NXZ",0x11e0,0xccc3018a,0xffffffff},
    {"?isApplicationActive@X_Input@@SI_NXZ",0x1140,0x010050a0,0x000000ff},
    {"?isConstructed@X_Input@@QBE_NXZ",0x2ef0,0xc309418a,0xffffffff},
    {"?isKeyboardBufferEmpty@X_Input@@QBE_NXZ",0x1220,0x010050a0,0x000000ff},
    {"?peekKeyboardBuffer@X_Input@@QAE_NAAHAAD@Z",0x1260,0x010050a0,0x000000ff},
    {"?setInputFocus@X_Input@@QAEXXZ",0x15c0,0xa00101c6,0xffffffff},
    {"?setProgramFocus@X_Input@@SIXXZ",0x1100,0x10f00d8b,0x0000ffff},
};
}
bool X_Input::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_InputDeviceKeyboard * X_Input::getKeyboard() {
    using Fn=X_InputDeviceKeyboard * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
X_InputDeviceMouse * X_Input::getMouse() {
    using Fn=X_InputDeviceMouse * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
unsigned int X_Input::getControlKeyState() const {
    using Fn=unsigned int (__thiscall*)(X_Input const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_InputDeviceJoystick * X_Input::getJoystick() {
    using Fn=X_InputDeviceJoystick * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
bool X_Input::hasInputFocus() const {
    using Fn=bool (__thiscall*)(X_Input const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_Input::isApplicationActive() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))();
}
bool X_Input::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Input const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_Input::isKeyboardBufferEmpty() const {
    using Fn=bool (__thiscall*)(X_Input const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_Input::peekKeyboardBuffer(int & a0, char & a1) {
    using Fn=bool (__thiscall*)(X_Input*, int &, char &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void X_Input::setInputFocus() {
    using Fn=void (__thiscall*)(X_Input*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
void X_Input::setProgramFocus() {
    using Fn=void (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))();
}
}
