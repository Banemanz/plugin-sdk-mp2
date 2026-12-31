#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Camera;
class P_VirtualLight {
public:
    P_VirtualLight()=delete;
    P_VirtualLight(const P_VirtualLight&)=delete;
    P_VirtualLight& operator=(const P_VirtualLight&)=delete;
    ~P_VirtualLight()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kSceneIndex=0x11c,kNext=0x120,kDiffuse=0x124,kAmbient=0x134;
    int getSceneIndex() const;
    static unsigned int getMaximumLightsPerObject();
    static void setMaximumLightsPerObject(unsigned int a0);
    float getBoundingRadiusDirect();
    int getIndex() const;
    static int getLightCount();
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    void setCollisionGroupDirect(int a0);
    void setCollisionMaskDirect(unsigned int a0);
};
}
