#include "X_LevelRuntimeExit.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?getCenter@X_LevelRuntimeExit@@QBEABV?$M_Vector3Template@M@@XZ",0x9920,0xc310418d,0xffffffff},
    {"?getDestinationRoom@X_LevelRuntimeExit@@QBEPAVX_LevelRuntimeRoom@@XZ",0x9980,0xff24498b,0xffffffff},
    {"?getRadius@X_LevelRuntimeExit@@QBEMXZ",0x9930,0xc31c41d9,0xffffffff},
    {"?isEnabled@X_LevelRuntimeExit@@QBE_NXZ",0x98e0,0xc305418a,0xffffffff},
    {"?getCostFromSource@X_LevelRuntimeExit@@QBEMXZ",0x99c0,0xc32841d9,0xffffffff},
    {"?getCostToDestination@X_LevelRuntimeExit@@QBEMXZ",0x99e0,0xc32c41d9,0xffffffff},
    {"?getDestinationExit@X_LevelRuntimeExit@@QBEPAV1@XZ",0x9ae0,0x5624498b,0xffffffff},
    {"?getLevelExit@X_LevelRuntimeExit@@QBEPBVX_LevelExit@@XZ",0x99a0,0xc324418b,0xffffffff},
    {"?getTraversedFrom@X_LevelRuntimeExit@@QBEPAV1@XZ",0x9950,0xc30c418b,0xffffffff},
    {"?isAIActivationEnabled@X_LevelRuntimeExit@@QBE_NXZ",0x9900,0xc306418a,0xffffffff},
    {"?isConstructed@X_LevelRuntimeExit@@QBE_NXZ",0x4c20,0xc304418a,0xffffffff},
    {"?setCostFromSource@X_LevelRuntimeExit@@QAEXM@Z",0x99b0,0x0424448b,0xffffffff},
    {"?setCostToDestination@X_LevelRuntimeExit@@QAEXM@Z",0x99d0,0x0424448b,0xffffffff},
    {"?setRoomContainer@X_LevelRuntimeExit@@SIXPBVX_LevelRuntimeRoomContainer@@@Z",0x9970,0xa5bc0d89,0x0000ffff},
    {"?setTraversedFrom@X_LevelRuntimeExit@@QAEXPAV1@@Z",0x9940,0x0424448b,0xffffffff},
};
}
bool X_LevelRuntimeExit::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_LevelRuntimeExit::getCenter() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_LevelRuntimeRoom * X_LevelRuntimeExit::getDestinationRoom() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_LevelRuntimeExit::getRadius() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_LevelRuntimeExit::isEnabled() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_LevelRuntimeExit::getCostFromSource() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_LevelRuntimeExit::getCostToDestination() const {
    using Fn=float (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_LevelRuntimeExit * X_LevelRuntimeExit::getDestinationExit() const {
    using Fn=X_LevelRuntimeExit * (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_LevelExit const * X_LevelRuntimeExit::getLevelExit() const {
    using Fn=X_LevelExit const * (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
X_LevelRuntimeExit * X_LevelRuntimeExit::getTraversedFrom() const {
    using Fn=X_LevelRuntimeExit * (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_LevelRuntimeExit::isAIActivationEnabled() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_LevelRuntimeExit::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRuntimeExit const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
void X_LevelRuntimeExit::setCostFromSource(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeExit*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this, a0);
}
void X_LevelRuntimeExit::setCostToDestination(float a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeExit*, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this, a0);
}
void X_LevelRuntimeExit::setRoomContainer(X_LevelRuntimeRoomContainer const * a0) {
    using Fn=void (__fastcall*)(X_LevelRuntimeRoomContainer const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(a0);
}
void X_LevelRuntimeExit::setTraversedFrom(X_LevelRuntimeExit * a0) {
    using Fn=void (__thiscall*)(X_LevelRuntimeExit*, X_LevelRuntimeExit *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this, a0);
}
}
