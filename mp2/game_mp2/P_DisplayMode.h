#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_TextureFormat;
class P_ZBufferFormat;
class P_DisplayMode {
public:
    P_DisplayMode()=delete;
    P_DisplayMode(const P_DisplayMode&)=delete;
    P_DisplayMode& operator=(const P_DisplayMode&)=delete;
    ~P_DisplayMode()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool canRenderToTextures() const;
    void setBumpSupport(bool a0, bool a1, bool a2);
    void setCubeMapSupport(bool a0);
    void setRenderTargetFormat(P_TextureFormat const * a0, P_ZBufferFormat const * a1);
    void setVolumeMapSupport(bool a0);
};
}
