#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_VertexFormat {
public:
    P_VertexFormat()=delete;
    P_VertexFormat(const P_VertexFormat&)=delete;
    P_VertexFormat& operator=(const P_VertexFormat&)=delete;
    ~P_VertexFormat()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool areTrianglesDynamic() const;
    int getBoneCount() const;
    int getTextureCoordinateCount() const;
    int getVSVectorCount() const;
    int getVSVectorType() const;
    bool hasDiffuseAndAlpha() const;
    bool hasNormal() const;
    bool hasPosition() const;
    bool hasSpecularAndFog() const;
    bool hasTriangleIndices() const;
    bool hasTriangleNormals() const;
    bool isDynamic() const;
    bool isTextureCoordinateSet2D(int a0) const;
    bool isTextureCoordinateSet3D(int a0) const;
    bool isTextureCoordinateSet4D(int a0) const;
    bool isTransformed() const;
    bool isUsageNPatches() const;
    bool isUsageReadAccess() const;
    bool isUsageSoftware() const;
    bool isUsageSystemMemory() const;
    bool isZero() const;
};
}
