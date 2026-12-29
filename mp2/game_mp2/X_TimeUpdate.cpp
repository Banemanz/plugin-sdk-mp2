#include "X_TimeUpdate.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
constexpr plugin::Binding bindings[]={
    {"?getAbsoluteTime@X_TimeUpdate@@QBEMXZ",0x1460,0xc30841d9,0xffffffff},
    {"?getRelativeTime@X_TimeUpdate@@QBEMXZ",0x1450,0xc30441d9,0xffffffff},
};
}
bool X_TimeUpdate::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_TimeUpdate::getAbsoluteTime() const {
    using Fn=float (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_TimeUpdate::getRelativeTime() const {
    using Fn=float (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
