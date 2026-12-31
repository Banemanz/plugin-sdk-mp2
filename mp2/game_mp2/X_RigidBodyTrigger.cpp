#include "X_RigidBodyTrigger.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRuntimeTriggerBase@X_RigidBodyTrigger@@QAEPAVX_RuntimeTriggerBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyTrigger@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isGeometric@X_RigidBodyTrigger@@UBE_NXZ",0x4cc0,0xc30d418a,0xffffffff},
};
}
bool X_RigidBodyTrigger::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RuntimeTriggerBase * X_RigidBodyTrigger::getRuntimeTriggerBase() {
    using Fn=X_RuntimeTriggerBase * (__thiscall*)(X_RigidBodyTrigger*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_RigidBodyTrigger::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyTrigger::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyTrigger const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
