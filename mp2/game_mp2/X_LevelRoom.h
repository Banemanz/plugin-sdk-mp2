#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_RigidBody;
class X_LevelRoom {
public:
    X_LevelRoom()=delete;
    X_LevelRoom(const X_LevelRoom&)=delete;
    X_LevelRoom& operator=(const X_LevelRoom&)=delete;
    ~X_LevelRoom()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVolume=0x70;
    X_LevelVolumeLighting const * getVolumeLighting() const;
    P_VirtualObject * getMesh() const;
    M_Vector3Template<float> const & getBoundingBoxMax() const;
    M_Vector3Template<float> const & getBoundingBoxMin() const;
    M_Matrix4x3Template<float> const & getMatrix() const;
    X_RigidBody * getRigidBody(int a0) const;
    int getRigidBodyCount() const;
    char const * getSoundEnvironmentName() const;
    bool isConstructed() const;
};
}
