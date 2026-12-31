#include "X_BasicModeBase.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_BasicModeBase@@QBE_NXZ",0xdc80,0x008f818a,0xffffffff},
};
}
bool X_BasicModeBase::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_BasicModeBase::isConstructed() const {
    using Fn=bool (__thiscall*)(X_BasicModeBase const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
