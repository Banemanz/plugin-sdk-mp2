#include "X_RagdollGeometry.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getShapeCount@X_RagdollGeometry@@QBEHXZ",0x10690,0x8504518b,0xffffffff},
    {"?isConstructed@X_RagdollGeometry@@QBE_NXZ",0x10680,0xc310418a,0xffffffff},
};
}
bool X_RagdollGeometry::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_RagdollGeometry::getShapeCount() const {
    using Fn=int (__thiscall*)(X_RagdollGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_RagdollGeometry::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RagdollGeometry const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
