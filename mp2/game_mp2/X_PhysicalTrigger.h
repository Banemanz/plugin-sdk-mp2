#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RigidBody;
class X_RigidBodyTrigger;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_PhysicalTrigger {
public:
    X_PhysicalTrigger()=delete;
    X_PhysicalTrigger(const X_PhysicalTrigger&)=delete;
    X_PhysicalTrigger& operator=(const X_PhysicalTrigger&)=delete;
    ~X_PhysicalTrigger()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RigidBody * getRigidBody() const;
    X_RigidBodyTrigger * getRigidBodyTrigger() const;
    bool isConstructed() const;
};
}
