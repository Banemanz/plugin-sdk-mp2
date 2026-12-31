#include "X_SharedDBLevelContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_SharedDBLevelContainer@@QBE_NXZ",0x2a800,0xc33c418a,0xffffffff},
    {"?isDemoVersion@X_SharedDBLevelContainer@@SI_NXZ",0x10ba0,0x061a98a0,0x000000ff},
    {"?setDemoVersion@X_SharedDBLevelContainer@@SIX_N@Z",0x10b90,0x1a980d88,0x0000ffff},
};
}
bool X_SharedDBLevelContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SharedDBLevelContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBLevelContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBLevelContainer::isDemoVersion() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
void X_SharedDBLevelContainer::setDemoVersion(bool a0) {
    using Fn=void (__fastcall*)(bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(a0);
}
}
