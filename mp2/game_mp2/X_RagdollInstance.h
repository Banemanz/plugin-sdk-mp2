#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RigidBody;
class X_RigidBodyRagdollBone;
class X_SharedDBRagdoll;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_VirtualObject;
class X_RagdollInstance {
public:
    X_RagdollInstance()=delete;
    X_RagdollInstance(const X_RagdollInstance&)=delete;
    X_RagdollInstance& operator=(const X_RagdollInstance&)=delete;
    ~X_RagdollInstance()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getBlendingRatio() const;
    X_RigidBody * getRigidBody(int a0) const;
    int getRigidBodyCount();
    X_RigidBodyRagdollBone * getRigidBodyRagdollBone(int a0) const;
    X_SharedDBRagdoll const * getSharedDBRagdoll() const;
    bool isActive() const;
    bool isBlending() const;
    bool isConstructed() const;
    void setKFBone(int a0, P_VirtualObject * a1);
};
}
