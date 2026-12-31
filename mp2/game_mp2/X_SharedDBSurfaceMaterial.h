#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_SharedDBSurfaceMaterial {
public:
    X_SharedDBSurfaceMaterial()=delete;
    X_SharedDBSurfaceMaterial(const X_SharedDBSurfaceMaterial&)=delete;
    X_SharedDBSurfaceMaterial& operator=(const X_SharedDBSurfaceMaterial&)=delete;
    ~X_SharedDBSurfaceMaterial()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kSkyBox=0x32,kReceiveShadows=0x3a,kCastNoShadows=0x3b;
    bool canReceiveShadows() const;
    bool castNoShadows() const;
    bool isSkyBox() const;
    int getAvailableInDetailLevels() const;
    float getDefaultMaxEdgeLength() const;
    unsigned int getDetailOffset() const;
    unsigned int getSortPriority() const;
    bool isConstructed() const;
    bool isFresnel() const;
    bool isMirror() const;
    static void setMaterialVariations(int a0);
};
}
