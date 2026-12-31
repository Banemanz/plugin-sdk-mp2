#include "P_CPUDriver.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getD3DCPUDriver@P_CPUDriver@@SIPAV1@XZ",0x29470,0x062400a1,0x000000ff},
};
}
bool P_CPUDriver::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_CPUDriver * P_CPUDriver::getD3DCPUDriver() {
    using Fn=P_CPUDriver * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
}
