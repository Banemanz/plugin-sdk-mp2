#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RigidBody;
class X_RigidBodyPortal;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_PhysicalPortal {
public:
    X_PhysicalPortal()=delete;
    X_PhysicalPortal(const X_PhysicalPortal&)=delete;
    X_PhysicalPortal& operator=(const X_PhysicalPortal&)=delete;
    ~X_PhysicalPortal()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RigidBody * getRigidBody() const;
    X_RigidBodyPortal * getRigidBodyPortal() const;
    bool isConstructed() const;
};
}
