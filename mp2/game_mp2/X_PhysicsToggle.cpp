#include "X_PhysicsToggle.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?setUseHavokVDB@X_PhysicsToggle@@SIX_N@Z",0x84f0,0x477c0d88,0x0000ffff},
};
}
bool X_PhysicsToggle::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_PhysicsToggle::setUseHavokVDB(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(a0);
}
}
