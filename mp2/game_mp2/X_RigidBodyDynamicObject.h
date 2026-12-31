#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_CollisionListener;
class X_RuntimeDynamicObjectBase;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_RigidBodyDynamicObject {
public:
    X_RigidBodyDynamicObject()=delete;
    X_RigidBodyDynamicObject(const X_RigidBodyDynamicObject&)=delete;
    X_RigidBodyDynamicObject& operator=(const X_RigidBodyDynamicObject&)=delete;
    ~X_RigidBodyDynamicObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_CollisionListener * getCollisionListener();
    float getCurrentVelocity(float a0) const;
    X_RuntimeDynamicObjectBase * getRuntimeDynamicObjectBase();
    X_RuntimeDynamicObjectBase const * getRuntimeDynamicObjectBase() const;
    bool isConstructed() const;
    bool isDynamicDirect() const;
    bool isElevator() const;
    bool isGeometricDirect() const;
    void haltMovement();
    void setVelocities(M_Matrix4x3Template<float> const & a0, float a1);
    void setState(bool a0, bool a1);
};
}
