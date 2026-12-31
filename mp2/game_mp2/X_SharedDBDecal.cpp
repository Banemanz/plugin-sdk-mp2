#include "X_SharedDBDecal.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getMaterial@X_SharedDBDecal@@QBEPBVX_SharedDBDecalMaterial@@H@Z",0xa3d0,0x8b2c418b,0xffffffff},
    {"?getMaterialCount@X_SharedDBDecal@@QBEHXZ",0x99c0,0x852c518b,0xffffffff},
    {"?getMessageCount@X_SharedDBDecal@@QBEHXZ",0x10b0,0xc320418b,0xffffffff},
    {"?isConstructed@X_SharedDBDecal@@QBE_NXZ",0x9890,0xc350418a,0xffffffff},
};
}
bool X_SharedDBDecal::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBDecalMaterial const * X_SharedDBDecal::getMaterial(int a0) const {
    using Fn=X_SharedDBDecalMaterial const * (__thiscall*)(X_SharedDBDecal const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_SharedDBDecal::getMaterialCount() const {
    using Fn=int (__thiscall*)(X_SharedDBDecal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_SharedDBDecal::getMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBDecal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SharedDBDecal::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBDecal const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
