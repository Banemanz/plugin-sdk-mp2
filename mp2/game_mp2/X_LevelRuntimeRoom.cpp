#include "X_LevelRuntimeRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getLevelRoom@X_LevelRuntimeRoom@@QBEPBVX_LevelRoom@@XZ",0x4c90,0xc314418b,0xffffffff},
};
}
bool X_LevelRuntimeRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelRoom const * X_LevelRuntimeRoom::getLevelRoom() const {
    using Fn=X_LevelRoom const * (__thiscall*)(X_LevelRuntimeRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
