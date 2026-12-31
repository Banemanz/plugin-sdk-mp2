#include "P_ReferenceTriangleBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getVertexIndex@P_ReferenceTriangleBuffer@@UBEHHH@Z",0x355c0,0x0424448b,0xffffffff},
    {"?isDeviceDependentValidated@P_ReferenceTriangleBuffer@@UBE_NXZ",0x35520,0xccc301b0,0xffffffff},
    {"?setVertexIndex@P_ReferenceTriangleBuffer@@UAEXHHH@Z",0x35590,0x0424448b,0xffffffff},
    {"?setVertexIndices@P_ReferenceTriangleBuffer@@UAEXHHHH@Z",0x35550,0x8b2c518b,0xffffffff},
};
}
bool P_ReferenceTriangleBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int P_ReferenceTriangleBuffer::getVertexIndexDirect(int a0, int a1) const {
    using Fn=int (__thiscall*)(P_ReferenceTriangleBuffer const*, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
bool P_ReferenceTriangleBuffer::isDeviceDependentValidatedDirect() const {
    using Fn=bool (__thiscall*)(P_ReferenceTriangleBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void P_ReferenceTriangleBuffer::setVertexIndexDirect(int a0, int a1, int a2) {
    using Fn=void (__thiscall*)(P_ReferenceTriangleBuffer*, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1, a2);
}
void P_ReferenceTriangleBuffer::setVertexIndicesDirect(int a0, int a1, int a2, int a3) {
    using Fn=void (__thiscall*)(P_ReferenceTriangleBuffer*, int, int, int, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1, a2, a3);
}
}
