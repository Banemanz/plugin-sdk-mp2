#include "X_StatisticsModeMessage.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_BasicModesMFC.dll",0x3f8fde00,0x50000};
constexpr plugin::Binding bindings[]={
    {"?isBroadcast@X_StatisticsModeMessage@@UBE_NXZ",0x29730,0xccc3c032,0xffffffff},
    {"?isConstructed@X_StatisticsModeMessage@@QBE_NXZ",0x29720,0xc311418a,0xffffffff},
    {"?isDirectlySent@X_StatisticsModeMessage@@UBE_NXZ",0x29740,0xccc301b0,0xffffffff},
};
}
bool X_StatisticsModeMessage::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_StatisticsModeMessage::isBroadcastDirect() const {
    using Fn=bool (__thiscall*)(X_StatisticsModeMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_StatisticsModeMessage::isConstructed() const {
    using Fn=bool (__thiscall*)(X_StatisticsModeMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_StatisticsModeMessage::isDirectlySentDirect() const {
    using Fn=bool (__thiscall*)(X_StatisticsModeMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
