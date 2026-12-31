#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_InputDeviceKeyboard {
public:
    X_InputDeviceKeyboard()=delete;
    X_InputDeviceKeyboard(const X_InputDeviceKeyboard&)=delete;
    X_InputDeviceKeyboard& operator=(const X_InputDeviceKeyboard&)=delete;
    ~X_InputDeviceKeyboard()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    bool isDoubleClicked(int a0) const;
    bool isKeyboardBufferEmpty() const;
    bool isPressed(int a0) const;
    bool isReleased(int a0) const;
    bool isSingleClicked(int a0) const;
    void clearKeyboardBuffer();
    bool peekKeyboardBuffer(int & a0, char & a1);
    bool readKeyboardBuffer(int & a0, char & a1);
    void setProgramFocusDirect();
};
}
