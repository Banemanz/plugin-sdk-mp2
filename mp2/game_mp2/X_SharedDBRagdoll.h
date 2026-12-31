#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBRagdoll {
public:
    X_SharedDBRagdoll()=delete;
    X_SharedDBRagdoll(const X_SharedDBRagdoll&)=delete;
    X_SharedDBRagdoll& operator=(const X_SharedDBRagdoll&)=delete;
    ~X_SharedDBRagdoll()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getBoneRemapCount() const;
    float getBulletImpulseMultiplier() const;
    int getJointCount() const;
    int getParticipatingBoneCount() const;
    bool isConstructed() const;
};
}
