#include "X_GlobalPainkillerSettings.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_GlobalPainkillerSettings@@QBE_NXZ",0x14e40,0xc328418a,0xffffffff},
};
}
bool X_GlobalPainkillerSettings::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_GlobalPainkillerSettings::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalPainkillerSettings const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
