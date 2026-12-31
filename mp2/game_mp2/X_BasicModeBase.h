#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_BasicModeBase {
public:
    X_BasicModeBase()=delete;
    X_BasicModeBase(const X_BasicModeBase&)=delete;
    X_BasicModeBase& operator=(const X_BasicModeBase&)=delete;
    ~X_BasicModeBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
