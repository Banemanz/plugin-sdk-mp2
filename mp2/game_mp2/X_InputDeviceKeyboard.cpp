#include "X_InputDeviceKeyboard.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_Inputmfc.dll",0x3f8fdd42,0x14000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_InputDeviceKeyboard@@QBE_NXZ",0x5cb0,0x010d818a,0xffffffff},
    {"?isDoubleClicked@X_InputDeviceKeyboard@@QBE_NH@Z",0x5dc0,0x4c8bc18b,0xffffffff},
    {"?isKeyboardBufferEmpty@X_InputDeviceKeyboard@@QBE_NXZ",0x5d00,0x14d40d8b,0x0000ffff},
    {"?isPressed@X_InputDeviceKeyboard@@QBE_NH@Z",0x5db0,0x0424448b,0xffffffff},
    {"?isReleased@X_InputDeviceKeyboard@@QBE_NH@Z",0x5e00,0x4c8bc18b,0xffffffff},
    {"?isSingleClicked@X_InputDeviceKeyboard@@QBE_NH@Z",0x5de0,0x4c8bc18b,0xffffffff},
    {"?clearKeyboardBuffer@X_InputDeviceKeyboard@@QAEXXZ",0x5ce0,0xd8a3c033,0x00ffffff},
    {"?peekKeyboardBuffer@X_InputDeviceKeyboard@@QAE_NAAHAAD@Z",0x5d70,0x0114d4a1,0x000000ff},
    {"?readKeyboardBuffer@X_InputDeviceKeyboard@@QAE_NAAHAAD@Z",0x5d20,0x0114d4a1,0x000000ff},
    {"?setProgramFocus@X_InputDeviceKeyboard@@UAEXXZ",0x5e80,0x8505418b,0xffffffff},
};
}
bool X_InputDeviceKeyboard::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_InputDeviceKeyboard::isConstructed() const {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_InputDeviceKeyboard::isDoubleClicked(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool X_InputDeviceKeyboard::isKeyboardBufferEmpty() const {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_InputDeviceKeyboard::isPressed(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
bool X_InputDeviceKeyboard::isReleased(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
bool X_InputDeviceKeyboard::isSingleClicked(int a0) const {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
void X_InputDeviceKeyboard::clearKeyboardBuffer() {
    using Fn=void (__thiscall*)(X_InputDeviceKeyboard*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_InputDeviceKeyboard::peekKeyboardBuffer(int & a0, char & a1) {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard*, int &, char &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0, a1);
}
bool X_InputDeviceKeyboard::readKeyboardBuffer(int & a0, char & a1) {
    using Fn=bool (__thiscall*)(X_InputDeviceKeyboard*, int &, char &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0, a1);
}
void X_InputDeviceKeyboard::setProgramFocusDirect() {
    using Fn=void (__thiscall*)(X_InputDeviceKeyboard*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
}
