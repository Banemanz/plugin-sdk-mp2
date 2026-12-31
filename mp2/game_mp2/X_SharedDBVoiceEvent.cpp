#include "X_SharedDBVoiceEvent.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getAloneMessageCount@X_SharedDBVoiceEvent@@QBEHXZ",0x26e30,0xc31c418b,0xffffffff},
    {"?getGroupMessageCount@X_SharedDBVoiceEvent@@QBEHXZ",0x16170,0xc324418b,0xffffffff},
    {"?isConstructed@X_SharedDBVoiceEvent@@QBE_NXZ",0x26f00,0xc32c418a,0xffffffff},
};
}
bool X_SharedDBVoiceEvent::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBVoiceEvent::getAloneMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBVoiceEvent const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_SharedDBVoiceEvent::getGroupMessageCount() const {
    using Fn=int (__thiscall*)(X_SharedDBVoiceEvent const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBVoiceEvent::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBVoiceEvent const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
