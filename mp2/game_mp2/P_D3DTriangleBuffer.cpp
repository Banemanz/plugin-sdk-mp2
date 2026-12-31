#include "P_D3DTriangleBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?getVertexIndex@P_D3DTriangleBuffer@@UBEHHH@Z",0x6240,0x0424448b,0xffffffff},
    {"?isDeviceDependentValidated@P_D3DTriangleBuffer@@UBE_NXZ",0x6260,0x8df18b56,0xffffffff},
    {"?setVertexIndex@P_D3DTriangleBuffer@@UAEXHHH@Z",0x6200,0x0424448b,0xffffffff},
    {"?setVertexIndices@P_D3DTriangleBuffer@@UAEXHHHH@Z",0x61a0,0x0424448b,0xffffffff},
};
}
bool P_D3DTriangleBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_D3DTriangleBuffer::getVertexIndexDirect(int a0, int a1) const {
    using Fn=int (__thiscall*)(P_D3DTriangleBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
bool P_D3DTriangleBuffer::isDeviceDependentValidatedDirect() const {
    using Fn=bool (__thiscall*)(P_D3DTriangleBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void P_D3DTriangleBuffer::setVertexIndexDirect(int a0, int a1, int a2) {
    using Fn=void (__thiscall*)(P_D3DTriangleBuffer*, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1, a2);
}
void P_D3DTriangleBuffer::setVertexIndicesDirect(int a0, int a1, int a2, int a3) {
    using Fn=void (__thiscall*)(P_D3DTriangleBuffer*, int, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1, a2, a3);
}
}
