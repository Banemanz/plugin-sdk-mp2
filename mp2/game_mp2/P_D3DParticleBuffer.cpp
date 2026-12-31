#include "P_D3DParticleBuffer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000};
constexpr plugin::Binding bindings[]={
    {"?isDeviceDependentValidated@P_D3DParticleBuffer@@UBE_NXZ",0x66a0,0x8df18b56,0xffffffff},
};
}
bool P_D3DParticleBuffer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_D3DParticleBuffer::isDeviceDependentValidatedDirect() const {
    using Fn=bool (__thiscall*)(P_D3DParticleBuffer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
