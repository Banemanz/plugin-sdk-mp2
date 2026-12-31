#include "X_PhysicalPortal.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRigidBody@X_PhysicalPortal@@QBEPAVX_RigidBody@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?getRigidBodyPortal@X_PhysicalPortal@@QBEPAVX_RigidBodyPortal@@XZ",0xccb0,0xccc3018b,0xffffffff},
    {"?isConstructed@X_PhysicalPortal@@QBE_NXZ",0x23380,0xc304418a,0xffffffff},
};
}
bool X_PhysicalPortal::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RigidBody * X_PhysicalPortal::getRigidBody() const {
    using Fn=X_RigidBody * (__thiscall*)(X_PhysicalPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RigidBodyPortal * X_PhysicalPortal::getRigidBodyPortal() const {
    using Fn=X_RigidBodyPortal * (__thiscall*)(X_PhysicalPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_PhysicalPortal::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalPortal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
