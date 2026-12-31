#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RuntimeCharacterBase;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_RigidBodyCharacter {
public:
    X_RigidBodyCharacter()=delete;
    X_RigidBodyCharacter(const X_RigidBodyCharacter&)=delete;
    X_RigidBodyCharacter& operator=(const X_RigidBodyCharacter&)=delete;
    ~X_RigidBodyCharacter()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RuntimeCharacterBase * getRuntimeCharacterBase();
    bool isConstructed() const;
    bool isGeometricDirect() const;
    void getCapsuleExtent(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, float & a2) const;
    void setCollisionMask(bool a0, bool a1, bool a2, bool a3);
};
}
