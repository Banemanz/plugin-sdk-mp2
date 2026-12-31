#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_InputDeviceJoystick;
class X_Input {
public:
    X_Input()=delete;
    X_Input(const X_Input&)=delete;
    X_Input& operator=(const X_Input&)=delete;
    ~X_Input()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_InputDeviceKeyboard * getKeyboard();
    static X_InputDeviceMouse * getMouse();
    unsigned int getControlKeyState() const;
    static X_InputDeviceJoystick * getJoystick();
    bool hasInputFocus() const;
    static bool isApplicationActive();
    bool isConstructed() const;
    bool isKeyboardBufferEmpty() const;
    bool peekKeyboardBuffer(int & a0, char & a1);
    void setInputFocus();
    static void setProgramFocus();
};
}
