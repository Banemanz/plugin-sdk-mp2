#include "P_ParticlePrimitive.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getReferenceMatrix@P_ParticlePrimitive@@QBEABV?$M_Matrix4x3Template@M@@XZ",0x6310,0xc318418d,0xffffffff},
    {"?setReferenceMatrix@P_ParticlePrimitive@@QAEXABV?$M_Matrix4x3Template@M@@@Z",0x6300,0xe918c183,0xffffffff},
};
}
bool P_ParticlePrimitive::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Matrix4x3Template<float> const & P_ParticlePrimitive::getReferenceMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(P_ParticlePrimitive const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void P_ParticlePrimitive::setReferenceMatrix(M_Matrix4x3Template<float> const & a0) {
    using Fn=void (__thiscall*)(P_ParticlePrimitive*, M_Matrix4x3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
}
