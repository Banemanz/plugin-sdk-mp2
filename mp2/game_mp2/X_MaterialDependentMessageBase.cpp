#include "X_MaterialDependentMessageBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?getMaterialName@X_MaterialDependentMessageBase@@QBEPBDXZ",0x15c0,0xc32f418d,0xffffffff},
    {"?isConstructed@X_MaterialDependentMessageBase@@QBE_NXZ",0x15b0,0xc34b418a,0xffffffff},
    {"?setMaterialName@X_MaterialDependentMessageBase@@QAEXPBD@Z",0x15d0,0x0424448b,0xffffffff},
};
}
bool X_MaterialDependentMessageBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * X_MaterialDependentMessageBase::getMaterialName() const {
    using Fn=char const * (__thiscall*)(X_MaterialDependentMessageBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_MaterialDependentMessageBase::isConstructed() const {
    using Fn=bool (__thiscall*)(X_MaterialDependentMessageBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
void X_MaterialDependentMessageBase::setMaterialName(char const * a0) {
    using Fn=void (__thiscall*)(X_MaterialDependentMessageBase*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
}
