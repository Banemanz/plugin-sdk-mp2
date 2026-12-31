#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_VirtualObject;
class X_RigidBody;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelMesh {
public:
    X_LevelMesh()=delete;
    X_LevelMesh(const X_LevelMesh&)=delete;
    X_LevelMesh& operator=(const X_LevelMesh&)=delete;
    ~X_LevelMesh()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getMidpoint() const;
    P_VirtualObject * getObject() const;
    X_RigidBody * getRigidBody(int a0) const;
    int getRigidBodyCount() const;
    int getTextureAnimationDefaultFrame() const;
    int getTextureAnimationFPS() const;
    int getTextureAnimationFrameCount() const;
    bool hasTextureAnimation() const;
    bool isConstructed() const;
    void setTextureAnimationFrame(unsigned char a0);
};
}
