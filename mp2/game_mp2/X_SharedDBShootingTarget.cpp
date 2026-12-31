#include "X_SharedDBShootingTarget.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getBoneCount@X_SharedDBShootingTarget@@QBEHXZ",0x10f0,0xc348418b,0xffffffff},
    {"?getFullPenetrationMultiplier@X_SharedDBShootingTarget@@QBEMXZ",0x26ed0,0xc32441d9,0xffffffff},
    {"?getMaterialIndex@X_SharedDBShootingTarget@@QBEHXZ",0x16110,0xc344418b,0xffffffff},
    {"?getNoPenetrationMultiplier@X_SharedDBShootingTarget@@QBEMXZ",0x26e40,0xc32041d9,0xffffffff},
    {"?isConstructed@X_SharedDBShootingTarget@@QBE_NXZ",0x9890,0xc350418a,0xffffffff},
    {"?setMaterialIndex@X_SharedDBShootingTarget@@QAEXH@Z",0x22210,0x0424448b,0xffffffff},
};
}
bool X_SharedDBShootingTarget::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBShootingTarget::getBoneCount() const {
    using Fn=int (__thiscall*)(X_SharedDBShootingTarget const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_SharedDBShootingTarget::getFullPenetrationMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBShootingTarget const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_SharedDBShootingTarget::getMaterialIndex() const {
    using Fn=int (__thiscall*)(X_SharedDBShootingTarget const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_SharedDBShootingTarget::getNoPenetrationMultiplier() const {
    using Fn=float (__thiscall*)(X_SharedDBShootingTarget const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_SharedDBShootingTarget::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBShootingTarget const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void X_SharedDBShootingTarget::setMaterialIndex(int a0) {
    using Fn=void (__thiscall*)(X_SharedDBShootingTarget*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
