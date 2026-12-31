#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RuntimePortalBase;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_RigidBodyPortal {
public:
    X_RigidBodyPortal()=delete;
    X_RigidBodyPortal(const X_RigidBodyPortal&)=delete;
    X_RigidBodyPortal& operator=(const X_RigidBodyPortal&)=delete;
    ~X_RigidBodyPortal()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RuntimePortalBase const * getRuntimePortalBaseBack() const;
    X_RuntimePortalBase const * getRuntimePortalBaseFront() const;
    bool isConstructed() const;
    bool isGeometricDirect() const;
};
}
