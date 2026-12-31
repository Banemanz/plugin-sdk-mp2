#include "X_GlobalDecalAttributes.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getAllocationGranularity@X_GlobalDecalAttributes@@QBEHXZ",0x12fc0,0xc308418b,0xffffffff},
    {"?getDetailLevelMultiplier@X_GlobalDecalAttributes@@QBEMH@Z",0x12fd0,0x0424448b,0xffffffff},
    {"?getMaximumDecalTrianglesPerDynamicObject@X_GlobalDecalAttributes@@QBEHXZ",0x12fb0,0xc304418b,0xffffffff},
    {"?getMaximumDecalTrianglesPerRoom@X_GlobalDecalAttributes@@QBEHXZ",0x12fa0,0xccc3018b,0xffffffff},
    {"?isConstructed@X_GlobalDecalAttributes@@QBE_NXZ",0x12f90,0xc318418a,0xffffffff},
};
}
bool X_GlobalDecalAttributes::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_GlobalDecalAttributes::getAllocationGranularity() const {
    using Fn=int (__thiscall*)(X_GlobalDecalAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalDecalAttributes::getDetailLevelMultiplier(int a0) const {
    using Fn=float (__thiscall*)(X_GlobalDecalAttributes const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int X_GlobalDecalAttributes::getMaximumDecalTrianglesPerDynamicObject() const {
    using Fn=int (__thiscall*)(X_GlobalDecalAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_GlobalDecalAttributes::getMaximumDecalTrianglesPerRoom() const {
    using Fn=int (__thiscall*)(X_GlobalDecalAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_GlobalDecalAttributes::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalDecalAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
