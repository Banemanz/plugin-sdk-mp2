#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RagdollInstance;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_RigidBodyRagdollBone {
public:
    X_RigidBodyRagdollBone()=delete;
    X_RigidBodyRagdollBone(const X_RigidBodyRagdollBone&)=delete;
    X_RigidBodyRagdollBone& operator=(const X_RigidBodyRagdollBone&)=delete;
    ~X_RigidBodyRagdollBone()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RagdollInstance * getRagdollInstance();
    bool isConstructed() const;
    bool isDynamicDirect() const;
    bool isGeometricDirect() const;
    void getCapsuleExtent(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1, float & a2) const;
};
}
