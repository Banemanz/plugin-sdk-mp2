#include "X_RigidBodyRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getRuntimeRoomBase@X_RigidBodyRoom@@QAEPAVX_RuntimeRoomBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?getRuntimeRoomBase@X_RigidBodyRoom@@QBEPBVX_RuntimeRoomBase@@XZ",0xf950,0xc310418b,0xffffffff},
    {"?isConstructed@X_RigidBodyRoom@@QBE_NXZ",0xf940,0xc30c418a,0xffffffff},
    {"?isDynamic@X_RigidBodyRoom@@UBE_NXZ",0x22560,0xccc3c032,0xffffffff},
    {"?isGeometric@X_RigidBodyRoom@@UBE_NXZ",0x1caa0,0xccc301b0,0xffffffff},
    {"?setRuntimeRoomBase@X_RigidBodyRoom@@QAEXPAVX_RuntimeRoomBase@@@Z",0x4de0,0x0424448b,0xffffffff},
};
}
bool X_RigidBodyRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_RuntimeRoomBase * X_RigidBodyRoom::getRuntimeRoomBase() {
    using Fn=X_RuntimeRoomBase * (__thiscall*)(X_RigidBodyRoom*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_RuntimeRoomBase const * X_RigidBodyRoom::getRuntimeRoomBase() const {
    using Fn=X_RuntimeRoomBase const * (__thiscall*)(X_RigidBodyRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_RigidBodyRoom::isConstructed() const {
    using Fn=bool (__thiscall*)(X_RigidBodyRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_RigidBodyRoom::isDynamicDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_RigidBodyRoom::isGeometricDirect() const {
    using Fn=bool (__thiscall*)(X_RigidBodyRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
void X_RigidBodyRoom::setRuntimeRoomBase(X_RuntimeRoomBase * a0) {
    using Fn=void (__thiscall*)(X_RigidBodyRoom*, X_RuntimeRoomBase *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
