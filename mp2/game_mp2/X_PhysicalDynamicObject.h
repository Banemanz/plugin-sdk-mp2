#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_RigidBodyDynamicObject;
class X_PhysicalDynamicObject {
public:
    X_PhysicalDynamicObject()=delete;
    X_PhysicalDynamicObject(const X_PhysicalDynamicObject&)=delete;
    X_PhysicalDynamicObject& operator=(const X_PhysicalDynamicObject&)=delete;
    ~X_PhysicalDynamicObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RigidBody * getRigidBody() const;
    float getCurrentVelocity(float a0) const;
    X_RigidBodyDynamicObject * getRigidBodyDynamicObject() const;
    bool isActive() const;
    bool isConstructed() const;
    bool isDummy() const;
    bool isHidden() const;
    bool isKeyframed() const;
    void applySpeedLimits();
    bool collidesAgainstCharacters() const;
    void getCurrentTransformation(M_Matrix4x3Template<float> & a0) const;
    void getCurrentVelocity(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1) const;
    void getPointVelocity(M_Vector3Template<float> & a0, M_Vector3Template<float> const & a1, M_Vector3Template<float> const & a2, M_Vector3Template<float> const & a3) const;
    void getPointVelocity(M_Vector3Template<float> & a0, M_Vector3Template<float> const & a1) const;
    void setState(bool a0, bool a1, bool a2, bool a3);
    void setVelocities(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, M_Matrix4x3Template<float> const & a2, float a3);
};
}
