#include "X_PhysicalSimulation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getGravity@X_PhysicalSimulation@@QBEMXZ",0x6e60,0x80d9018b,0xffffffff},
    {"?getInstance@X_PhysicalSimulation@@SIPAV1@XZ",0x6e40,0x0c4754a1,0x000000ff},
    {"?getMaxStep@X_PhysicalSimulation@@QBEMXZ",0x6ef0,0x14c805d9,0x0000ffff},
    {"?getMinStep@X_PhysicalSimulation@@QBEMXZ",0x6ee0,0x141405d9,0x0000ffff},
    {"?getTolerance@X_PhysicalSimulation@@QBEMXZ",0x6e50,0x888b018b,0xffffffff},
    {"?isConstructed@X_PhysicalSimulation@@QBE_NXZ",0x10680,0xc310418a,0xffffffff},
    {"?getArbitraryRigidBodyCollector@X_PhysicalSimulation@@QBEPAVX_RigidBodyCollector@@XZ",0x248d0,0xc304418b,0xffffffff},
};
}
bool X_PhysicalSimulation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_PhysicalSimulation::getGravity() const {
    using Fn=float (__thiscall*)(X_PhysicalSimulation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_PhysicalSimulation * X_PhysicalSimulation::getInstance() {
    using Fn=X_PhysicalSimulation * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))();
}
float X_PhysicalSimulation::getMaxStep() const {
    using Fn=float (__thiscall*)(X_PhysicalSimulation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_PhysicalSimulation::getMinStep() const {
    using Fn=float (__thiscall*)(X_PhysicalSimulation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_PhysicalSimulation::getTolerance() const {
    using Fn=float (__thiscall*)(X_PhysicalSimulation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
bool X_PhysicalSimulation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalSimulation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_RigidBodyCollector * X_PhysicalSimulation::getArbitraryRigidBodyCollector() const {
    using Fn=X_RigidBodyCollector * (__thiscall*)(X_PhysicalSimulation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
