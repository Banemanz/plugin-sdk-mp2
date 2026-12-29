#include "X_Level.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getDynamicMesh@X_Level@@QBEPBVX_LevelDynamicMesh@@H@Z",0x16f0,0x0424448b,0xffffffff},
    {"?getDynamicMeshCount@X_Level@@QBEHXZ",0xafd0,0xc354418b,0xffffffff},
    {"?getPointLight@X_Level@@QBEPBVX_LevelPointLight@@H@Z",0x1690,0x0424448b,0xffffffff},
    {"?getPointLightCount@X_Level@@QBEHXZ",0x1680,0xc334418b,0xffffffff},
    {"?getRoom@X_Level@@QBEPBVX_LevelRoom@@H@Z",0x15d0,0x0424448b,0xffffffff},
    {"?getRoomCount@X_Level@@QBEHXZ",0x15c0,0xc30c418b,0xffffffff},
};
}
bool X_Level::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelDynamicMesh const * X_Level::getDynamicMesh(int a0) const {
    using Fn=X_LevelDynamicMesh const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_Level::getDynamicMeshCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_LevelPointLight const * X_Level::getPointLight(int a0) const {
    using Fn=X_LevelPointLight const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_Level::getPointLightCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_LevelRoom const * X_Level::getRoom(int a0) const {
    using Fn=X_LevelRoom const * (__thiscall*)(X_Level const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
int X_Level::getRoomCount() const {
    using Fn=int (__thiscall*)(X_Level const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
}
