#include "X_SharedDBParticleMaterial.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getItemsToCache@X_SharedDBParticleMaterial@@QBEHXZ",0x26e20,0xc338418b,0xffffffff},
    {"?isConstructed@X_SharedDBParticleMaterial@@QBE_NXZ",0x2a800,0xc33c418a,0xffffffff},
};
}
bool X_SharedDBParticleMaterial::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBParticleMaterial::getItemsToCache() const {
    using Fn=int (__thiscall*)(X_SharedDBParticleMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBParticleMaterial::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBParticleMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
