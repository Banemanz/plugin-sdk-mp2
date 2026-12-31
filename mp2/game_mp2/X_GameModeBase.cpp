#include "X_GameModeBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_GameModeBase@@QBE_NXZ",0xfb40,0x0090818a,0xffffffff},
};
}
bool X_GameModeBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_GameModeBase::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GameModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
