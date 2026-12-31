#include "P_Device.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"e2mfc.dll",0x3f8fdcd0,0x6a000};
constexpr plugin::Binding bindings[]={
    {"?getFirstCPUDriver@P_Device@@QBEPAVP_CPUDriver@@XZ",0x297e0,0x8b58418b,0xffffffff},
    {"?getFirstDriver@P_Device@@QBEPAVP_Driver@@XZ",0x29770,0x8b08418b,0xffffffff},
    {"?getNextCPUDriver@P_Device@@QBEPAVP_CPUDriver@@PAV2@@Z",0x29800,0x8b58418b,0xffffffff},
    {"?getNextDriver@P_Device@@QBEPAVP_Driver@@PAV2@@Z",0x29790,0x8b08418b,0xffffffff},
};
}
bool P_Device::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
P_CPUDriver * P_Device::getFirstCPUDriver() const {
    using Fn=P_CPUDriver * (__thiscall*)(P_Device const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_Driver * P_Device::getFirstDriver() const {
    using Fn=P_Driver * (__thiscall*)(P_Device const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_CPUDriver * P_Device::getNextCPUDriver(P_CPUDriver * a0) const {
    using Fn=P_CPUDriver * (__thiscall*)(P_Device const*, P_CPUDriver *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
P_Driver * P_Device::getNextDriver(P_Driver * a0) const {
    using Fn=P_Driver * (__thiscall*)(P_Device const*, P_Driver *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0);
}
}
