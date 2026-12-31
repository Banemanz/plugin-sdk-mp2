#include "X_ProjectileImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getGravity@X_ProjectileImplementation@@QBEABV?$M_Vector3Template@M@@XZ",0x98620,0xc310418d,0xffffffff},
    {"?isConstructed@X_ProjectileImplementation@@QBE_NXZ",0x985f0,0xc371418a,0xffffffff},
    {"?setGravity@X_ProjectileImplementation@@QAEXABV?$M_Vector3Template@M@@@Z",0x98600,0x0424448b,0xffffffff},
    {"?setMaxSlopeAngle@X_ProjectileImplementation@@UAEXM@Z",0x98630,0xff114be9,0xffffffff},
};
}
bool X_ProjectileImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_ProjectileImplementation::getGravity() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_ProjectileImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_ProjectileImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_ProjectileImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_ProjectileImplementation::setGravity(M_Vector3Template<float> const & a0) {
    using Fn=void (__thiscall*)(X_ProjectileImplementation*, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
void X_ProjectileImplementation::setMaxSlopeAngleDirect(float a0) {
    using Fn=void (__thiscall*)(X_ProjectileImplementation*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
}
