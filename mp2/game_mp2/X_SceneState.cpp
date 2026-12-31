#include "X_SceneState.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_SceneState@@QBE_NXZ",0xc6a0,0xc310418a,0xffffffff},
};
}
bool X_SceneState::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SceneState::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SceneState const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
