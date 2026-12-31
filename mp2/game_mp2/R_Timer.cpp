#include "R_Timer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getAge@R_Timer@@QBEMXZ",0x1b510,0x5610ec83,0xffffffff},
    {"?getDelta@R_Timer@@QBEMXZ",0x1b610,0x0841d951,0xffffffff},
    {"?getRunningDelta@R_Timer@@QBEMXZ",0x1b620,0xe8f18b56,0xffffffff},
    {"?isPaused@R_Timer@@QBE_NXZ",0x1b640,0xc314418a,0xffffffff},
    {"?setAge@R_Timer@@QAEXM@Z",0x1b580,0x5608ec83,0xffffffff},
};
}
bool R_Timer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float R_Timer::getAge() const {
    using Fn=float (__thiscall*)(R_Timer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float R_Timer::getDelta() const {
    using Fn=float (__thiscall*)(R_Timer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float R_Timer::getRunningDelta() const {
    using Fn=float (__thiscall*)(R_Timer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool R_Timer::isPaused() const {
    using Fn=bool (__thiscall*)(R_Timer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
void R_Timer::setAge(float a0) {
    using Fn=void (__thiscall*)(R_Timer*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
}
