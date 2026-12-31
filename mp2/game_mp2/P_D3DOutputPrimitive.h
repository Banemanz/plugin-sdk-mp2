#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_D3D;
class P_D3DDDIndexBuffer;
class P_D3DDDVertexBuffer;
class P_DDIndexBuffer;
class P_DDVertexBuffer;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_D3DOutputPrimitive {
public:
    P_D3DOutputPrimitive()=delete;
    P_D3DOutputPrimitive(const P_D3DOutputPrimitive&)=delete;
    P_D3DOutputPrimitive& operator=(const P_D3DOutputPrimitive&)=delete;
    ~P_D3DOutputPrimitive()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool containsDataDirect();
    P_DDVertexBuffer * getClipperVertexBufferDirect() const;
    unsigned int getD3DSkinningMatricesDirect() const;
    P_D3D * getDriver();
    P_DDIndexBuffer * getIndexBufferDirect() const;
    P_DDVertexBuffer * getVertexBufferDirect() const;
    void setD3DProcessingDirect(bool a0, bool a1, bool a2, bool a3, bool a4, bool a5, bool a6, unsigned int a7);
    void setIndices(P_D3DDDIndexBuffer * a0);
    void setVertices(P_D3DDDVertexBuffer * a0);
    bool usesD3DClippingDirect() const;
    bool usesD3DFoggingDirect() const;
    bool usesD3DLightingDirect() const;
    bool usesD3DPipelineDirect() const;
    bool usesD3DSoftwareProcessingDirect() const;
    bool usesD3DTesselationDirect() const;
    bool usesD3DTexturePipelineDirect() const;
};
}
