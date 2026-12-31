#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_PhysicsToggle {
public:
    X_PhysicsToggle()=delete;
    X_PhysicsToggle(const X_PhysicsToggle&)=delete;
    X_PhysicsToggle& operator=(const X_PhysicsToggle&)=delete;
    ~X_PhysicsToggle()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static void setUseHavokVDB(bool a0);
};
}
