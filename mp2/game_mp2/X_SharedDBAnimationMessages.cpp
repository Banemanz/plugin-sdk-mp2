#include "X_SharedDBAnimationMessages.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getActivationFrame@X_SharedDBAnimationMessages@@QBEHH@Z",0x15ef0,0x8b04418b,0xffffffff},
    {"?getCount@X_SharedDBAnimationMessages@@QBEHXZ",0x1060,0xccc3018b,0xffffffff},
    {"?isConstructed@X_SharedDBAnimationMessages@@QBE_NXZ",0x3a90,0xc30c418a,0xffffffff},
};
}
bool X_SharedDBAnimationMessages::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBAnimationMessages::getActivationFrame(int a0) const {
    using Fn=int (__thiscall*)(X_SharedDBAnimationMessages const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_SharedDBAnimationMessages::getCount() const {
    using Fn=int (__thiscall*)(X_SharedDBAnimationMessages const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBAnimationMessages::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBAnimationMessages const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
