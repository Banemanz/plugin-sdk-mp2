#include "X_SharedDBAnimationProperties.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAnimationIndex@X_SharedDBAnimationProperties@@QBEHXZ",0x1060,0xccc3018b,0xffffffff},
    {"?getAnimationMessages@X_SharedDBAnimationProperties@@QBEPBVX_SharedDBAnimationMessages@@XZ",0x3a30,0xc304418b,0xffffffff},
    {"?isConstructed@X_SharedDBAnimationProperties@@QBE_NXZ",0x3a00,0xc345418a,0xffffffff},
    {"?isLastInstance@X_SharedDBAnimationProperties@@QBE_NXZ",0x3a40,0x8b41418b,0xffffffff},
};
}
bool X_SharedDBAnimationProperties::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBAnimationProperties::getAnimationIndex() const {
    using Fn=int (__thiscall*)(X_SharedDBAnimationProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_SharedDBAnimationMessages const * X_SharedDBAnimationProperties::getAnimationMessages() const {
    using Fn=X_SharedDBAnimationMessages const * (__thiscall*)(X_SharedDBAnimationProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBAnimationProperties::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBAnimationProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_SharedDBAnimationProperties::isLastInstance() const {
    using Fn=bool (__thiscall*)(X_SharedDBAnimationProperties const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
