#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Camera;
class P_BaseObject {
public:
    P_BaseObject()=delete;
    P_BaseObject(const P_BaseObject&)=delete;
    P_BaseObject& operator=(const P_BaseObject&)=delete;
    ~P_BaseObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kPosition=0x5c,kObjectToWorld=0x68,kRadius=0xcc,kFlags=0xec,kParent=0x100,kBoundsDirty=0x1000,kRadiusVirtualSlot=0x28,kRecalcBoundsVirtualSlot=0x38;
    P_CPUDriver * getCPUDriver() const;
    P_Camera * getCamera() const;
    P_BaseObject * getFirstCollision();
    P_VirtualLight * getFirstLightCollision();
    P_BaseObject * getNextCollision();
    P_VirtualLight * getNextLightCollision();
    M_Vector3Template<float> const & getPositionDirect() const;
    float getBoundingRadiusDirect();
    void calculateObjectToWorldMatrix();
    void invalidateMatrices();
    M_Vector3Template<float> & accessPositionDirect();
    M_Vector3Template<float> const & getBoundingBoxMaxDirect();
    M_Vector3Template<float> const & getBoundingBoxMinDirect();
    char const * getObjectTypeDirect() const;
    static float getVertexNormalVisualizationLength();
    bool isInsideViewVolumeDirect(P_Camera * a0);
    void setClipMask(unsigned int a0);
    void setCollisionGroupDirect(int a0);
    void setCollisionMaskDirect(unsigned int a0);
    void setPositionDirect(M_Vector3Template<float> const & a0);
    void setPositionDirect(float a0, float a1, float a2);
    static void setVertexNormalVisualizationLength(float a0);
};
}
