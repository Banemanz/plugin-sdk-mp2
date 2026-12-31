#include "X_TimeInterval.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_HelpersMFC.dll",0x3f8fdce0,0xd000};
constexpr plugin::Binding bindings[]={
    {"?getLength@X_TimeInterval@@QBEMXZ",0x1930,0xc30541d9,0xffffffff},
    {"?getLoopToTime@X_TimeInterval@@QBEMXZ",0x1970,0xc30941d9,0xffffffff},
    {"?getLooping@X_TimeInterval@@QBE_NXZ",0x1990,0xc311418a,0xffffffff},
    {"?getStateStartTime@X_TimeInterval@@QBEMXZ",0x1950,0xc30d41d9,0xffffffff},
    {"?getTime@X_TimeInterval@@QBEMXZ",0x19b0,0xc30141d9,0xffffffff},
    {"?isConstructed@X_TimeInterval@@QBE_NXZ",0x1810,0xccc3018a,0xffffffff},
    {"?setLength@X_TimeInterval@@QAEXM@Z",0x1940,0x0424448b,0xffffffff},
    {"?setLoopToTime@X_TimeInterval@@QAEXM@Z",0x1980,0x0424448b,0xffffffff},
    {"?setLooping@X_TimeInterval@@QAEX_N@Z",0x19a0,0x0424448a,0xffffffff},
    {"?setStateStartTime@X_TimeInterval@@QAEXM@Z",0x1960,0x0424448b,0xffffffff},
    {"?setTime@X_TimeInterval@@QAEXM@Z",0x19c0,0x0424448b,0xffffffff},
};
}
bool X_TimeInterval::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_TimeInterval::getLength() const {
    using Fn=float (__thiscall*)(X_TimeInterval const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_TimeInterval::getLoopToTime() const {
    using Fn=float (__thiscall*)(X_TimeInterval const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_TimeInterval::getLooping() const {
    using Fn=bool (__thiscall*)(X_TimeInterval const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_TimeInterval::getStateStartTime() const {
    using Fn=float (__thiscall*)(X_TimeInterval const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_TimeInterval::getTime() const {
    using Fn=float (__thiscall*)(X_TimeInterval const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_TimeInterval::isConstructed() const {
    using Fn=bool (__thiscall*)(X_TimeInterval const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
void X_TimeInterval::setLength(float a0) {
    using Fn=void (__thiscall*)(X_TimeInterval*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this, a0);
}
void X_TimeInterval::setLoopToTime(float a0) {
    using Fn=void (__thiscall*)(X_TimeInterval*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this, a0);
}
void X_TimeInterval::setLooping(bool a0) {
    using Fn=void (__thiscall*)(X_TimeInterval*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this, a0);
}
void X_TimeInterval::setStateStartTime(float a0) {
    using Fn=void (__thiscall*)(X_TimeInterval*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
void X_TimeInterval::setTime(float a0) {
    using Fn=void (__thiscall*)(X_TimeInterval*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this, a0);
}
}
