#include "X_PhysicalSimulationStatistics.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getDynamicGeometricRigidBodyCount@X_PhysicalSimulationStatistics@@QBEHXZ",0x29d40,0xc30c418b,0xffffffff},
    {"?getDynamicRigidBodyConcaveGeometryCount@X_PhysicalSimulationStatistics@@QBEHXZ",0x24900,0xc31c418b,0xffffffff},
    {"?getDynamicRigidBodyCount@X_PhysicalSimulationStatistics@@QBEHXZ",0x248d0,0xc304418b,0xffffffff},
    {"?getDynamicRigidBodyGeometryCount@X_PhysicalSimulationStatistics@@QBEHXZ",0x7e90,0xc314418b,0xffffffff},
    {"?getInstance@X_PhysicalSimulationStatistics@@SIPAV1@XZ",0x7e80,0x0c4768a1,0x000000ff},
    {"?getStaticGeometricRigidBodyCount@X_PhysicalSimulationStatistics@@QBEHXZ",0x248e0,0xc308418b,0xffffffff},
    {"?getStaticRigidBodyConcaveGeometryCount@X_PhysicalSimulationStatistics@@QBEHXZ",0x4d10,0xc318418b,0xffffffff},
    {"?getStaticRigidBodyCount@X_PhysicalSimulationStatistics@@QBEHXZ",0xccb0,0xccc3018b,0xffffffff},
    {"?getStaticRigidBodyGeometryCount@X_PhysicalSimulationStatistics@@QBEHXZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_PhysicalSimulationStatistics@@QBE_NXZ",0x17780,0xc320418a,0xffffffff},
};
}
bool X_PhysicalSimulationStatistics::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_PhysicalSimulationStatistics::getDynamicGeometricRigidBodyCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
int X_PhysicalSimulationStatistics::getDynamicRigidBodyConcaveGeometryCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
int X_PhysicalSimulationStatistics::getDynamicRigidBodyCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
int X_PhysicalSimulationStatistics::getDynamicRigidBodyGeometryCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_PhysicalSimulationStatistics * X_PhysicalSimulationStatistics::getInstance() {
    using Fn=X_PhysicalSimulationStatistics * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))();
}
int X_PhysicalSimulationStatistics::getStaticGeometricRigidBodyCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_PhysicalSimulationStatistics::getStaticRigidBodyConcaveGeometryCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_PhysicalSimulationStatistics::getStaticRigidBodyCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
int X_PhysicalSimulationStatistics::getStaticRigidBodyGeometryCount() const {
    using Fn=int (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_PhysicalSimulationStatistics::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalSimulationStatistics const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
}
