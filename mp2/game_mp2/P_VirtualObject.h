#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_DeviceDependentVirtualObject;
class P_LinePrimitive;
class P_VolumeLight;
class P_VirtualObject {
public:
    P_VirtualObject()=delete;
    P_VirtualObject(const P_VirtualObject&)=delete;
    P_VirtualObject& operator=(const P_VirtualObject&)=delete;
    ~P_VirtualObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kPrimitiveBegin=0x128,kPrimitiveEnd=0x12c,kVolume=0x154;
    P_Primitive * getPrimitive(int a0) const;
    int getPrimitiveCount() const;
    P_PrimitiveInstance & getPrimitiveInstance(int a0) const;
    P_TriangleMesh * getTriangleMesh(int a0) const;
    int getTriangleMeshCount() const;
    bool isVolumeLightingEnabled() const;
    P_VolumeLight const & getVolumeLighting() const;
    P_SkinMesh * getSkinMesh(int a0) const;
    int getSkinMeshCount() const;
    int getSkinMeshIndex(int a0) const;
    int getTriangleMeshIndex(int a0) const;
    bool isSkinOptimizationEnabled() const;
    P_DeviceDependentVirtualObject * getDeviceDependentVirtualObject() const;
    P_LinePrimitive * getLinePrimitive(int a0) const;
    int getLinePrimitiveCount() const;
    int getLinePrimitiveIndex(int a0) const;
    char const * getObjectTypeDirect() const;
    void setPrimitiveCount(int a0);
    void setVolumeLighting(P_VolumeLight const & a0);
};
}
