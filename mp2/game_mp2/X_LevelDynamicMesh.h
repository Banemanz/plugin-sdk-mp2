#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelDynamicMesh {
public:
    X_LevelDynamicMesh()=delete;
    X_LevelDynamicMesh(const X_LevelDynamicMesh&)=delete;
    X_LevelDynamicMesh& operator=(const X_LevelDynamicMesh&)=delete;
    ~X_LevelDynamicMesh()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool dynamicLightmapped() const;
    X_LevelMesh * getLevelMesh() const;
    P_VirtualObject * getMesh() const;
    M_Vector3Template<float> const & getMeshMidpoint() const;
};
}
