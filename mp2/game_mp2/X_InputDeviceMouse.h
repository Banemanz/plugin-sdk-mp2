#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_InputDeviceMouse {
public:
    X_InputDeviceMouse()=delete;
    X_InputDeviceMouse(const X_InputDeviceMouse&)=delete;
    X_InputDeviceMouse& operator=(const X_InputDeviceMouse&)=delete;
    ~X_InputDeviceMouse()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool getInvertWheel() const;
    bool getInvertY() const;
    float getPositionSensitivityX() const;
    float getPositionSensitivityY() const;
    float getSensitivityMultiplier() const;
    int getTotalButtons() const;
    float getWheelAbsolute() const;
    bool getWheelDown() const;
    float getWheelRelative() const;
    bool getWheelUp() const;
    bool hasMouseWheel() const;
    bool isConstructed() const;
    bool isDoubleClicked(int a0) const;
    bool isPressed(int a0) const;
    bool isReleased(int a0) const;
    bool isSingleClicked(int a0) const;
    void setInvertWheel(bool a0);
    void setInvertY(bool a0);
    void setPositionSensitivityX(float a0);
    void setPositionSensitivityY(float a0);
    void setSensitivityMultiplier(float a0);
    void setWheelAbsolute(float a0);
    void setProgramFocusDirect();
};
}
