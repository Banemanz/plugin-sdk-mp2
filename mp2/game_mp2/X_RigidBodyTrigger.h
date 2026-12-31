#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RuntimeTriggerBase;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_RigidBodyTrigger {
public:
    X_RigidBodyTrigger()=delete;
    X_RigidBodyTrigger(const X_RigidBodyTrigger&)=delete;
    X_RigidBodyTrigger& operator=(const X_RigidBodyTrigger&)=delete;
    ~X_RigidBodyTrigger()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RuntimeTriggerBase * getRuntimeTriggerBase();
    bool isConstructed() const;
    bool isGeometricDirect() const;
};
}
