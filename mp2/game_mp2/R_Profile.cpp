#include "R_Profile.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"rlmfc.dll",0x3f8fdc8e,0x61000};
constexpr plugin::Binding bindings[]={
    {"?getFrameCount@R_Profile@@SIHXZ",0x19f0,0x05aa08a1,0x000000ff},
    {"?getLastFrameTime@R_Profile@@SINXZ",0x122e0,0x95200d8b,0x0000ffff},
    {"?getTotalTime@R_Profile@@SINXZ",0x122b0,0x95200d8b,0x0000ffff},
    {"?isProfilingEnabled@R_Profile@@SI_NXZ",0x123c0,0x030472a0,0x000000ff},
};
}
bool R_Profile::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int R_Profile::getFrameCount() {
    using Fn=int (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
double R_Profile::getLastFrameTime() {
    using Fn=double (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
double R_Profile::getTotalTime() {
    using Fn=double (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
bool R_Profile::isProfilingEnabled() {
    using Fn=bool (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))();
}
}
