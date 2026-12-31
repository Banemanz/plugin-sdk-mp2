#include "X_PhysicalCamera.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_PhysicalCamera@@QBE_NXZ",0x26ee0,0xc308418a,0xffffffff},
    {"?setCollisionMask@X_PhysicalCamera@@QAEX_N@Z",0x22180,0x09e9098b,0xffffffff},
};
}
bool X_PhysicalCamera::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_PhysicalCamera::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalCamera const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void X_PhysicalCamera::setCollisionMask(bool a0) {
    using Fn=void (__thiscall*)(X_PhysicalCamera*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
}
