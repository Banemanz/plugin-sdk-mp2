#include "X_GlobalProjectileAttributes.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getDebrisMaximumSteepness@X_GlobalProjectileAttributes@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?getDetailLevelDebrisLimitMultiplier@X_GlobalProjectileAttributes@@QBEMH@Z",0x15d90,0x0424448b,0xffffffff},
    {"?isConstructed@X_GlobalProjectileAttributes@@QBE_NXZ",0x15d80,0xc310418a,0xffffffff},
};
}
bool X_GlobalProjectileAttributes::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalProjectileAttributes::getDebrisMaximumSteepness() const {
    using Fn=float (__thiscall*)(X_GlobalProjectileAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalProjectileAttributes::getDetailLevelDebrisLimitMultiplier(int a0) const {
    using Fn=float (__thiscall*)(X_GlobalProjectileAttributes const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool X_GlobalProjectileAttributes::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalProjectileAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
