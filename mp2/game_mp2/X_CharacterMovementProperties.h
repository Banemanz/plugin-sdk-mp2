#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_CharacterMovementProperties {
public:
    X_CharacterMovementProperties()=delete;
    X_CharacterMovementProperties(const X_CharacterMovementProperties&)=delete;
    X_CharacterMovementProperties& operator=(const X_CharacterMovementProperties&)=delete;
    ~X_CharacterMovementProperties()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAngularVelocity() const;
    float getJumpingVelocity() const;
    M_Vector3Template<float> const & getVelocity() const;
    bool isConstructed() const;
    void setJumpingVelocity(float a0);
};
}
