#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_Gravity {
public:
    X_Gravity()=delete;
    X_Gravity(const X_Gravity&)=delete;
    X_Gravity& operator=(const X_Gravity&)=delete;
    ~X_Gravity()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getGravity() const;
    M_Vector3Template<float> const & getVelocity() const;
    bool isConstructed() const;
    bool isFalling() const;
    void setFalling(bool a0);
    void setGravity(M_Vector3Template<float> const & a0);
    void setVelocity(M_Vector3Template<float> const & a0);
};
}
