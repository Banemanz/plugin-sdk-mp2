#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_MenuModeBase {
public:
    X_MenuModeBase()=delete;
    X_MenuModeBase(const X_MenuModeBase&)=delete;
    X_MenuModeBase& operator=(const X_MenuModeBase&)=delete;
    ~X_MenuModeBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeInTimeDirect() const;
    float getFadeOutTimeDirect() const;
    bool isConstructed() const;
};
}
