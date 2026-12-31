#include "X_LevelItemImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_LevelItemImplementation@@QBE_NXZ",0x656f0,0xc31c418a,0xffffffff},
    {"?setReferenceRoom@X_LevelItemImplementation@@UAEXPAVX_LevelRuntimeRoom@@@Z",0xeb340,0x0424448b,0xffffffff},
};
}
bool X_LevelItemImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_LevelItemImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelItemImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
void X_LevelItemImplementation::setReferenceRoomDirect(X_LevelRuntimeRoom * a0) {
    using Fn=void (__thiscall*)(X_LevelItemImplementation*, X_LevelRuntimeRoom *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
}
