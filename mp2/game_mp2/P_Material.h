#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Material {
public:
    P_Material()=delete;
    P_Material(const P_Material&)=delete;
    P_Material& operator=(const P_Material&)=delete;
    ~P_Material()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void enableFogging(bool a0);
    void enableLighting(bool a0);
    void enableSpecular(bool a0);
    unsigned char getAlphaReference() const;
    P_DeviceDependentPixelShader * getDeviceDependentPixelShader() const;
    P_DeviceDependentVertexShader * getDeviceDependentVertexShader() const;
    P_Map * getTexture(unsigned int a0) const;
    int getTextureCount() const;
    bool isOpaque() const;
    bool usesAlphaTest() const;
    bool isBlendingEnabled() const;
};
}
