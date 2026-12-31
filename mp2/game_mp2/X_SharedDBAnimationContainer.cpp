#include "X_SharedDBAnimationContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAnimationProperties@X_SharedDBAnimationContainer@@QBEPBVX_SharedDBAnimationProperties@@H@Z",0x4910,0x8b04418b,0xffffffff},
    {"?getAnimationPropertiesCount@X_SharedDBAnimationContainer@@QBEHXZ",0x39e0,0xc310418b,0xffffffff},
    {"?getAnimationPropertiesIndex@X_SharedDBAnimationContainer@@QBE_NAAHH@Z",0x4920,0x0824448b,0xffffffff},
    {"?getRevertedAnimationIndex@X_SharedDBAnimationContainer@@QBEHH@Z",0x4840,0x0424448b,0xffffffff},
    {"?isConstructed@X_SharedDBAnimationContainer@@QBE_NXZ",0x18920,0xc344418a,0xffffffff},
};
}
bool X_SharedDBAnimationContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBAnimationProperties const * X_SharedDBAnimationContainer::getAnimationProperties(int a0) const {
    using Fn=X_SharedDBAnimationProperties const * (__thiscall*)(X_SharedDBAnimationContainer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_SharedDBAnimationContainer::getAnimationPropertiesCount() const {
    using Fn=int (__thiscall*)(X_SharedDBAnimationContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBAnimationContainer::getAnimationPropertiesIndex(int & a0, int a1) const {
    using Fn=bool (__thiscall*)(X_SharedDBAnimationContainer const*, int &, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1);
}
int X_SharedDBAnimationContainer::getRevertedAnimationIndex(int a0) const {
    using Fn=int (__thiscall*)(X_SharedDBAnimationContainer const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
bool X_SharedDBAnimationContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBAnimationContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
