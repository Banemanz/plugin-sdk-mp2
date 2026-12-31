#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_RigidBodyEntity {
public:
    X_RigidBodyEntity()=delete;
    X_RigidBodyEntity(const X_RigidBodyEntity&)=delete;
    X_RigidBodyEntity& operator=(const X_RigidBodyEntity&)=delete;
    ~X_RigidBodyEntity()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getClosestDistance(unsigned int a0) const;
    unsigned int getCollisionMaskDirect() const;
    float getMass() const;
    float getRestitution() const;
    bool isActive() const;
    bool isAddedToWorldDirect() const;
    bool isKeyframed() const;
    bool isPenetrating(unsigned int a0) const;
    bool isPhantomDirect() const;
    void applySpeedLimits();
    void forceActivate();
    void forceDeactivate();
};
}
