#include "X_SharedDBDecalMaterial.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getMaximumRadius@X_SharedDBDecalMaterial@@QBEMXZ",0x19b00,0xc35841d9,0xffffffff},
    {"?getMinimumRadius@X_SharedDBDecalMaterial@@QBEMXZ",0x12cf0,0xc35441d9,0xffffffff},
    {"?getRotationRandom@X_SharedDBDecalMaterial@@QBEMXZ",0x19b10,0xc35c41d9,0xffffffff},
    {"?isConstructed@X_SharedDBDecalMaterial@@QBE_NXZ",0x12d40,0xc362418a,0xffffffff},
};
}
bool X_SharedDBDecalMaterial::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_SharedDBDecalMaterial::getMaximumRadius() const {
    using Fn=float (__thiscall*)(X_SharedDBDecalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBDecalMaterial::getMinimumRadius() const {
    using Fn=float (__thiscall*)(X_SharedDBDecalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_SharedDBDecalMaterial::getRotationRandom() const {
    using Fn=float (__thiscall*)(X_SharedDBDecalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SharedDBDecalMaterial::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBDecalMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
