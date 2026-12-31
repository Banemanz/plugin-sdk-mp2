#include "X_Message.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_MessageMFC.dll",0x3f8fdd2a,0x21000};
constexpr plugin::Binding bindings[]={
    {"?isBroadcast@X_Message@@UBE_NXZ",0x1d30,0xccc3c032,0xffffffff},
    {"?isConstructed@X_Message@@QBE_NXZ",0x1d00,0xc310418a,0xffffffff},
    {"?isDirectlySent@X_Message@@UBE_NXZ",0x1d40,0xccc301b0,0xffffffff},
};
}
bool X_Message::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_Message::isBroadcastDirect() const {
    using Fn=bool (__thiscall*)(X_Message const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_Message::isConstructed() const {
    using Fn=bool (__thiscall*)(X_Message const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_Message::isDirectlySentDirect() const {
    using Fn=bool (__thiscall*)(X_Message const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
