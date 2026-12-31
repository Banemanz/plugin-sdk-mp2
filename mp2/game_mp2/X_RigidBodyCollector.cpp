#include "X_RigidBodyCollector.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_RigidBodyCollector@@QBE_NXZ",0x248b0,0xccc3018a,0xffffffff},
};
}
bool X_RigidBodyCollector::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_RigidBodyCollector::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyCollector const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
