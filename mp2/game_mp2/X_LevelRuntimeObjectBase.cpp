#include "X_LevelRuntimeObjectBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getCurrentRoom@X_LevelRuntimeObjectBase@@QBEPAVX_LevelRuntimeRoom@@XZ",0x1440,0xc304418b,0xffffffff},
};
}
bool X_LevelRuntimeObjectBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRuntimeRoom * X_LevelRuntimeObjectBase::getCurrentRoom() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeObjectBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
