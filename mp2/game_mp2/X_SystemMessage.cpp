#include "X_SystemMessage.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?isBroadcast@X_SystemMessage@@UBE_NXZ",0xe730,0xccc3c032,0xffffffff},
    {"?isConstructed@X_SystemMessage@@QBE_NXZ",0xb2e0,0xc311418a,0xffffffff},
    {"?isDirectlySent@X_SystemMessage@@UBE_NXZ",0xb2f0,0xccc301b0,0xffffffff},
};
}
bool X_SystemMessage::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SystemMessage::isBroadcastDirect() const {
    using Fn=bool (__thiscall*)(X_SystemMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SystemMessage::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SystemMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SystemMessage::isDirectlySentDirect() const {
    using Fn=bool (__thiscall*)(X_SystemMessage const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
