#include "X_PhysicalDynamicObject.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRigidBody@X_PhysicalDynamicObject@@QBEPAVX_RigidBody@@XZ",0xccb0,0xccc3018b,0xffffffff},
};
}
bool X_PhysicalDynamicObject::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RigidBody * X_PhysicalDynamicObject::getRigidBody() const {
    using Fn=X_RigidBody * (__thiscall*)(X_PhysicalDynamicObject const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
