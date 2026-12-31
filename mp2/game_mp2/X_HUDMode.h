#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_HUDMode {
public:
    X_HUDMode()=delete;
    X_HUDMode(const X_HUDMode&)=delete;
    X_HUDMode& operator=(const X_HUDMode&)=delete;
    ~X_HUDMode()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeInTimeDirect() const;
    float getFadeOutTimeDirect() const;
    bool isConstructed() const;
};
}
