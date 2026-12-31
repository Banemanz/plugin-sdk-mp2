#include "P_D3DOutputPrimitive.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?containsData@P_D3DOutputPrimitive@@UAE_NXZ",0x1100,0x8bf18b56,0xffffffff},
    {"?getClipperVertexBuffer@P_D3DOutputPrimitive@@UBEPAVP_DDVertexBuffer@@XZ",0x1160,0xc318418b,0xffffffff},
    {"?getD3DSkinningMatrices@P_D3DOutputPrimitive@@UBEIXZ",0xdac0,0xc323418b,0xffffffff},
    {"?getDriver@P_D3DOutputPrimitive@@QAEPAVP_D3D@@XZ",0xdad0,0x073068a1,0x000000ff},
    {"?getIndexBuffer@P_D3DOutputPrimitive@@UBEPAVP_DDIndexBuffer@@XZ",0x1140,0xc31c418b,0xffffffff},
    {"?getVertexBuffer@P_D3DOutputPrimitive@@UBEPAVP_DDVertexBuffer@@XZ",0x1150,0xc314418b,0xffffffff},
    {"?setD3DProcessing@P_D3DOutputPrimitive@@UAEX_N000000I@Z",0xd9e0,0x0424448a,0xffffffff},
    {"?setIndices@P_D3DOutputPrimitive@@QAEXPAVP_D3DDDIndexBuffer@@@Z",0xe190,0x8bf18b56,0xffffffff},
    {"?setVertices@P_D3DOutputPrimitive@@QAEXPAVP_D3DDDVertexBuffer@@@Z",0xe170,0x8bf18b56,0xffffffff},
    {"?usesD3DClipping@P_D3DOutputPrimitive@@UBE_NXZ",0xdaa0,0xc022418a,0xffffffff},
    {"?usesD3DFogging@P_D3DOutputPrimitive@@UBE_NXZ",0xda80,0xc022418a,0xffffffff},
    {"?usesD3DLighting@P_D3DOutputPrimitive@@UBE_NXZ",0xda70,0xd022418a,0xffffffff},
    {"?usesD3DPipeline@P_D3DOutputPrimitive@@UBE_NXZ",0xda50,0xc022418a,0xffffffff},
    {"?usesD3DSoftwareProcessing@P_D3DOutputPrimitive@@UBE_NXZ",0xda60,0xc022418a,0xffffffff},
    {"?usesD3DTesselation@P_D3DOutputPrimitive@@UBE_NXZ",0xdab0,0xc022418a,0xffffffff},
    {"?usesD3DTexturePipeline@P_D3DOutputPrimitive@@UBE_NXZ",0xda90,0xc022418a,0xffffffff},
};
}
bool P_D3DOutputPrimitive::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_D3DOutputPrimitive::containsDataDirect() {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_DDVertexBuffer * P_D3DOutputPrimitive::getClipperVertexBufferDirect() const {
    using Fn=P_DDVertexBuffer * (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
unsigned int P_D3DOutputPrimitive::getD3DSkinningMatricesDirect() const {
    using Fn=unsigned int (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
P_D3D * P_D3DOutputPrimitive::getDriver() {
    using Fn=P_D3D * (__thiscall*)(P_D3DOutputPrimitive*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
P_DDIndexBuffer * P_D3DOutputPrimitive::getIndexBufferDirect() const {
    using Fn=P_DDIndexBuffer * (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
P_DDVertexBuffer * P_D3DOutputPrimitive::getVertexBufferDirect() const {
    using Fn=P_DDVertexBuffer * (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void P_D3DOutputPrimitive::setD3DProcessingDirect(bool a0, bool a1, bool a2, bool a3, bool a4, bool a5, bool a6, unsigned int a7) {
    using Fn=void (__thiscall*)(P_D3DOutputPrimitive*, bool, bool, bool, bool, bool, bool, bool, unsigned int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0, a1, a2, a3, a4, a5, a6, a7);
}
void P_D3DOutputPrimitive::setIndices(P_D3DDDIndexBuffer * a0) {
    using Fn=void (__thiscall*)(P_D3DOutputPrimitive*, P_D3DDDIndexBuffer *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void P_D3DOutputPrimitive::setVertices(P_D3DDDVertexBuffer * a0) {
    using Fn=void (__thiscall*)(P_D3DOutputPrimitive*, P_D3DDDVertexBuffer *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
bool P_D3DOutputPrimitive::usesD3DClippingDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool P_D3DOutputPrimitive::usesD3DFoggingDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool P_D3DOutputPrimitive::usesD3DLightingDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool P_D3DOutputPrimitive::usesD3DPipelineDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool P_D3DOutputPrimitive::usesD3DSoftwareProcessingDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
bool P_D3DOutputPrimitive::usesD3DTesselationDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
bool P_D3DOutputPrimitive::usesD3DTexturePipelineDirect() const {
    using Fn=bool (__thiscall*)(P_D3DOutputPrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
}
