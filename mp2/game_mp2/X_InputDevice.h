#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_InputDevice {
public:
    X_InputDevice()=delete;
    X_InputDevice(const X_InputDevice&)=delete;
    X_InputDevice& operator=(const X_InputDevice&)=delete;
    ~X_InputDevice()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static float getDoubleClickSpeed();
    bool isConstructed() const;
    static void setDoubleClickSpeed(float a0);
};
}
