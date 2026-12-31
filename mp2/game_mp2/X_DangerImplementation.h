#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_DangerImplementation {
public:
    X_DangerImplementation()=delete;
    X_DangerImplementation(const X_DangerImplementation&)=delete;
    X_DangerImplementation& operator=(const X_DangerImplementation&)=delete;
    ~X_DangerImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
