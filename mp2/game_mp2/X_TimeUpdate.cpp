#include "X_TimeUpdate.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
constexpr plugin::Binding bindings[]={
    {"?getAbsoluteTime@X_TimeUpdate@@QBEMXZ",0x1460,0xc30841d9,0xffffffff},
    {"?getRelativeTime@X_TimeUpdate@@QBEMXZ",0x1450,0xc30441d9,0xffffffff},
    {"?getAbsoluteTimeUnscaled@X_TimeUpdate@@QBEMXZ",0x14a0,0xc31441d9,0xffffffff},
    {"?getFrame@X_TimeUpdate@@QBEHXZ",0x14b0,0xc318418b,0xffffffff},
    {"?getRelativeTimeUnscaled@X_TimeUpdate@@QBEMXZ",0x1490,0xc31041d9,0xffffffff},
    {"?getTimeScaler@X_TimeUpdate@@QBEMXZ",0x1480,0xc30c41d9,0xffffffff},
    {"?isConstructed@X_TimeUpdate@@QBE_NXZ",0x12d0,0xc31c418a,0xffffffff},
    {"?setFrame@X_TimeUpdate@@QAEXH@Z",0x14c0,0x0424448b,0xffffffff},
    {"?setTimeScaler@X_TimeUpdate@@QAEXM@Z",0x1470,0x0424448b,0xffffffff},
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
float X_TimeUpdate::getAbsoluteTimeUnscaled() const {
    using Fn=float (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_TimeUpdate::getFrame() const {
    using Fn=int (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_TimeUpdate::getRelativeTimeUnscaled() const {
    using Fn=float (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_TimeUpdate::getTimeScaler() const {
    using Fn=float (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_TimeUpdate::isConstructed() const {
    using Fn=bool (__thiscall*)(X_TimeUpdate const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
void X_TimeUpdate::setFrame(int a0) {
    using Fn=void (__thiscall*)(X_TimeUpdate*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void X_TimeUpdate::setTimeScaler(float a0) {
    using Fn=void (__thiscall*)(X_TimeUpdate*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
}
