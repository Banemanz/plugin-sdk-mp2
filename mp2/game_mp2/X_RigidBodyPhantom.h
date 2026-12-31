#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RigidBody;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_RigidBodyPhantom {
public:
    X_RigidBodyPhantom()=delete;
    X_RigidBodyPhantom(const X_RigidBodyPhantom&)=delete;
    X_RigidBodyPhantom& operator=(const X_RigidBodyPhantom&)=delete;
    ~X_RigidBodyPhantom()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void getAABBDirect(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1) const;
    unsigned int getCollisionMaskDirect() const;
    void getDisplayToWorldTransformDirect(M_Matrix4x3Template<float> & a0) const;
    bool isAddedToWorldDirect() const;
    bool isDynamicDirect() const;
    bool isPenetrating(unsigned int a0, X_RigidBody const * a1) const;
    bool isPhantomDirect() const;
    void setAABB(M_Vector3Template<float> const & a0, M_Vector3Template<float> const & a1);
    void setDisplayToWorldTransformDirect(M_Matrix4x3Template<float> const & a0);
};
}
