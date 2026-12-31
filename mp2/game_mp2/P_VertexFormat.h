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
    void set(unsigned int a0, unsigned int a1);
    void setBoneCount(int a0);
    void setBoneCountChanged();
    void setDynamic();
    void setHasDiffuseAndAlpha();
    void setHasNormal();
    void setHasPosition();
    void setHasSpecularAndFog();
    void setHasTriangleIndices();
    void setHasTriangleNormals();
    void setTextureCoordinateCount(int a0);
    void setTextureCoordinateCountChanged();
    void setTextureCoordinateSet2D(int a0);
    void setTextureCoordinateSet3D(int a0);
    void setTextureCoordinateSet4D(int a0);
    void setTransformed();
    void setTrianglesAreDynamic();
    void setUsageNPatches();
    void setUsageReadAccess();
    void setUsageSoftware();
    void setUsageSystemMemory();
    void setVSVectorCount(int a0);
    void setVSVectorCountChanged();
    void setVSVectorType(int a0);
};
}
