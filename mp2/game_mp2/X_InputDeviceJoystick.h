#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_InputDeviceJoystick {
public:
    X_InputDeviceJoystick()=delete;
    X_InputDeviceJoystick(const X_InputDeviceJoystick&)=delete;
    X_InputDeviceJoystick& operator=(const X_InputDeviceJoystick&)=delete;
    ~X_InputDeviceJoystick()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool getInvertY() const;
    float getPositionSensitivity() const;
    float getRotationSensitivity() const;
    int getTotalButtons() const;
    bool isConstructed() const;
    bool isDoubleClicked(int a0) const;
    bool isPressed(int a0) const;
    bool isReleased(int a0) const;
    bool isSingleClicked(int a0) const;
    void setInvertY(bool a0);
    void setPositionSensitivity(float a0);
    void setProgramFocusDirect();
    void setRotationSensitivity(float a0);
};
}
