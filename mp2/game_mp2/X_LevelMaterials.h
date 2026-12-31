#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Material;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelMaterials {
public:
    X_LevelMaterials()=delete;
    X_LevelMaterials(const X_LevelMaterials&)=delete;
    X_LevelMaterials& operator=(const X_LevelMaterials&)=delete;
    ~X_LevelMaterials()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    P_Material * getMaterial(int a0) const;
    int getTextureAnimationDefaultFrame(int a0) const;
    int getTextureAnimationFPS(int a0) const;
    int getTextureAnimationFrameCount(int a0) const;
    bool isConstructed() const;
    static void setCubeMaps(bool a0);
    static void setDetailTextures(bool a0);
    static void setPrimitiveVisualization(bool a0);
    void setTextureAnimationFrame(int a0, unsigned char a1);
    static void setTextureMipmaps(int a0);
};
}
