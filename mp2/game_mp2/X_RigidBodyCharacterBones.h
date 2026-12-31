#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RuntimeCharacterBase;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_RigidBodyCharacterBones {
public:
    X_RigidBodyCharacterBones()=delete;
    X_RigidBodyCharacterBones(const X_RigidBodyCharacterBones&)=delete;
    X_RigidBodyCharacterBones& operator=(const X_RigidBodyCharacterBones&)=delete;
    ~X_RigidBodyCharacterBones()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RuntimeCharacterBase * getRuntimeCharacterBase();
    bool isConstructed() const;
    bool isGeometricDirect() const;
    void setLocalBoneTransformation(int a0, M_Matrix4x3Template<float> const & a1);
};
}
