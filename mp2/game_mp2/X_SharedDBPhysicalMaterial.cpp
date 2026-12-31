#include "X_SharedDBPhysicalMaterial.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getDensity@X_SharedDBPhysicalMaterial@@QBEMXZ",0x188e0,0xc31c41d9,0xffffffff},
    {"?getFriction@X_SharedDBPhysicalMaterial@@QBEMXZ",0x18910,0xc34041d9,0xffffffff},
    {"?getRestitution@X_SharedDBPhysicalMaterial@@QBEMXZ",0x18900,0xc33c41d9,0xffffffff},
    {"?getRetainBulletEnergy@X_SharedDBPhysicalMaterial@@QBEMXZ",0x18940,0xc34941d9,0xffffffff},
    {"?getThicknessOfSurface@X_SharedDBPhysicalMaterial@@QBEMXZ",0x18930,0xc34541d9,0xffffffff},
    {"?isConstructed@X_SharedDBPhysicalMaterial@@QBE_NXZ",0x188d0,0xc34d418a,0xffffffff},
    {"?isHollow@X_SharedDBPhysicalMaterial@@QBE_NXZ",0x18920,0xc344418a,0xffffffff},
};
}
bool X_SharedDBPhysicalMaterial::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBPhysicalMaterial::getDensity() const {
    using Fn=float (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBPhysicalMaterial::getFriction() const {
    using Fn=float (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBPhysicalMaterial::getRestitution() const {
    using Fn=float (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBPhysicalMaterial::getRetainBulletEnergy() const {
    using Fn=float (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_SharedDBPhysicalMaterial::getThicknessOfSurface() const {
    using Fn=float (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_SharedDBPhysicalMaterial::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_SharedDBPhysicalMaterial::isHollow() const {
    using Fn=bool (__thiscall*)(X_SharedDBPhysicalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
