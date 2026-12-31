#include "X_SceneDump.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getNumberOfFramesToPrint@X_SceneDump@@QBEHXZ",0x9ff0,0xc331418b,0xffffffff},
    {"?isConstructed@X_SceneDump@@QBE_NXZ",0x9fa0,0xc33a418a,0xffffffff},
    {"?isEnabled@X_SceneDump@@QBE_NXZ",0x9fb0,0x3331518b,0xffffffff},
    {"?setNumberOfFramesToPrint@X_SceneDump@@QAEXH@Z",0x9fe0,0x0424448b,0xffffffff},
};
}
bool X_SceneDump::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SceneDump::getNumberOfFramesToPrint() const {
    using Fn=int (__thiscall*)(X_SceneDump const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SceneDump::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SceneDump const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SceneDump::isEnabled() const {
    using Fn=bool (__thiscall*)(X_SceneDump const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
void X_SceneDump::setNumberOfFramesToPrint(int a0) {
    using Fn=void (__thiscall*)(X_SceneDump*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
}
