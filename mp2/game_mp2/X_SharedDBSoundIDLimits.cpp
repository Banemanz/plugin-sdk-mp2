#include "X_SharedDBSoundIDLimits.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_SharedDBSoundIDLimits@@QBE_NXZ",0x1f530,0xc304418a,0xffffffff},
};
}
bool X_SharedDBSoundIDLimits::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SharedDBSoundIDLimits::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundIDLimits const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
