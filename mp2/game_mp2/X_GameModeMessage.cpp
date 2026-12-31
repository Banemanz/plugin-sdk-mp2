#include "X_GameModeMessage.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?isConstructed@X_GameModeMessage@@QBE_NXZ",0xb2e0,0xc311418a,0xffffffff},
};
}
bool X_GameModeMessage::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_GameModeMessage::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GameModeMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
}
