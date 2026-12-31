#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_D3DIndexBufferManager;
class P_D3DVertexBufferManager;
class P_D3D {
public:
    P_D3D()=delete;
    P_D3D(const P_D3D&)=delete;
    P_D3D& operator=(const P_D3D&)=delete;
    ~P_D3D()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kDevice8=0x100;
    void DRV_beginSceneDirect();
    void DRV_freeModeDirect();
    void DRV_swapBufferDirect(tagRECT const & a0);
    P_D3DIndexBufferManager * getIBManager() const;
    P_D3DVertexBufferManager * getVBManager() const;
    long setPixelShaderDirect(unsigned long a0);
    long setRenderStateDirect(unsigned long a0, unsigned long a1);
    long setTextureStageStateDirect(unsigned long a0, unsigned long a1, unsigned long a2);
    long setTransformDirect(unsigned long a0, unsigned long const * a1);
    long setVertexShaderDirect(unsigned long a0);
};
}
