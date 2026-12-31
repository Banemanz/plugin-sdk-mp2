#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class G_Image;
class P_Camera;
class P_Device;
class P_DriverCaps;
class P_Driver {
public:
    P_Driver()=delete;
    P_Driver(const P_Driver&)=delete;
    P_Driver& operator=(const P_Driver&)=delete;
    ~P_Driver()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static P_Driver* GetInitializedDriver() noexcept;
    static constexpr unsigned kRenderTarget=0x30;
    void beginScene();
    void endScene();
    unsigned int getHeight() const;
    P_Map * getRenderTarget() const;
    unsigned int getWidth() const;
    void setRenderTarget(P_Map * a0);
    void swapScreen(P_Camera * a0);
    void swapScreen();
    void getBackBuffer(G_Image * a0);
    unsigned int getBitsPerPixel() const;
    unsigned int getBytesPerPixel() const;
    static P_Device * getDevice();
    P_DriverCaps const * getDriverCaps() const;
    void getScreenShot(G_Image * a0);
    void setGamma(float a0);
    void setViewport(P_Camera * a0);
};
}
