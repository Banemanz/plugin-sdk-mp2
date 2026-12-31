#include "P_DriverCaps.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?canRenderToWindow@P_DriverCaps@@QBE_NXZ",0x2f4c0,0xc307418a,0xffffffff},
    {"?getAvailableTextureMemory@P_DriverCaps@@QBEIXZ",0x2f4d0,0x6aec8b55,0xffffffff},
};
}
bool P_DriverCaps::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool P_DriverCaps::canRenderToWindow() const {
    using Fn=bool (__thiscall*)(P_DriverCaps const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
unsigned int P_DriverCaps::getAvailableTextureMemory() const {
    using Fn=unsigned int (__thiscall*)(P_DriverCaps const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
