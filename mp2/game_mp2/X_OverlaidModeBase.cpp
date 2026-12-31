#include "X_OverlaidModeBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?isActive@X_OverlaidModeBase@@QBE_NXZ",0xdc90,0x0098918b,0xffffffff},
    {"?isConstructed@X_OverlaidModeBase@@QBE_NXZ",0xdc80,0x008f818a,0xffffffff},
};
}
bool X_OverlaidModeBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_OverlaidModeBase::isActive() const {
    using Fn=bool (__thiscall*)(X_OverlaidModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_OverlaidModeBase::isConstructed() const {
    using Fn=bool (__thiscall*)(X_OverlaidModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
