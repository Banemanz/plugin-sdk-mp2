#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_ProjectileImplementation {
public:
    X_ProjectileImplementation()=delete;
    X_ProjectileImplementation(const X_ProjectileImplementation&)=delete;
    X_ProjectileImplementation& operator=(const X_ProjectileImplementation&)=delete;
    ~X_ProjectileImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getGravity() const;
    bool isConstructed() const;
    void setGravity(M_Vector3Template<float> const & a0);
    void setMaxSlopeAngleDirect(float a0);
};
}
