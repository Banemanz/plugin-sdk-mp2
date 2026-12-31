#include "X_RigidBodyPortal.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRuntimePortalBaseBack@X_RigidBodyPortal@@QBEPBVX_RuntimePortalBase@@XZ",0x29d40,0xc30c418b,0xffffffff},
    {"?getRuntimePortalBaseFront@X_RigidBodyPortal@@QBEPBVX_RuntimePortalBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyPortal@@QBE_NXZ",0x1b8b0,0xc314418a,0xffffffff},
    {"?isGeometric@X_RigidBodyPortal@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
};
}
bool X_RigidBodyPortal::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RuntimePortalBase const * X_RigidBodyPortal::getRuntimePortalBaseBack() const {
    using Fn=X_RuntimePortalBase const * (__thiscall*)(X_RigidBodyPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RuntimePortalBase const * X_RigidBodyPortal::getRuntimePortalBaseFront() const {
    using Fn=X_RuntimePortalBase const * (__thiscall*)(X_RigidBodyPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyPortal::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_RigidBodyPortal::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
