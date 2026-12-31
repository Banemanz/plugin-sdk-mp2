#include "X_GlobalCameraAttributes.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_ModesMFC.dll",0x3f8fdd5f,0x32000};
constexpr plugin::Binding bindings[]={
    {"?getAlternativeDistanceMultiplier@X_GlobalCameraAttributes@@QBEMXZ",0xfad0,0xc34041d9,0xffffffff},
    {"?getBackwardsAcceleration@X_GlobalCameraAttributes@@QBEMXZ",0x16ce0,0xc31841d9,0xffffffff},
    {"?getCollisionPredictionSphereRadius@X_GlobalCameraAttributes@@QBEMXZ",0x106f0,0xc30c41d9,0xffffffff},
    {"?getDefaultFOV@X_GlobalCameraAttributes@@QBEMXZ",0xf0d0,0xc35841d9,0xffffffff},
    {"?getDownFollowDistance@X_GlobalCameraAttributes@@QBEABV?$M_Vector3Template@M@@XZ",0xf090,0xc334418d,0xffffffff},
    {"?getFrontPlaneDistance@X_GlobalCameraAttributes@@QBEMXZ",0x13270,0xccc301d9,0xffffffff},
    {"?getInitialBackwardsSpeed@X_GlobalCameraAttributes@@QBEMXZ",0x16cd0,0xc31441d9,0xffffffff},
    {"?getLookAtMaxDistance@X_GlobalCameraAttributes@@QBEMXZ",0xf0c0,0xc35441d9,0xffffffff},
    {"?getLookAtMinDistance@X_GlobalCameraAttributes@@QBEMXZ",0xf0b0,0xc35041d9,0xffffffff},
    {"?getMaximumPredictionIterations@X_GlobalCameraAttributes@@QBEIXZ",0xf070,0xc310418b,0xffffffff},
    {"?getMiddleFollowDistance@X_GlobalCameraAttributes@@QBEABV?$M_Vector3Template@M@@XZ",0xf080,0xc328418d,0xffffffff},
    {"?getMinBackPlaneDistance@X_GlobalCameraAttributes@@QBEMXZ",0x106d0,0xc30441d9,0xffffffff},
    {"?getSniperOffset@X_GlobalCameraAttributes@@QBEABV?$M_Vector3Template@M@@XZ",0xf0a0,0xc344418d,0xffffffff},
    {"?getSphereRadius@X_GlobalCameraAttributes@@QBEMXZ",0x106e0,0xc30841d9,0xffffffff},
    {"?getUpFollowDistance@X_GlobalCameraAttributes@@QBEABV?$M_Vector3Template@M@@XZ",0x15f70,0xc31c418d,0xffffffff},
    {"?isConstructed@X_GlobalCameraAttributes@@QBE_NXZ",0xf060,0x0094818a,0xffffffff},
};
}
bool X_GlobalCameraAttributes::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_GlobalCameraAttributes::getAlternativeDistanceMultiplier() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_GlobalCameraAttributes::getBackwardsAcceleration() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_GlobalCameraAttributes::getCollisionPredictionSphereRadius() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
float X_GlobalCameraAttributes::getDefaultFOV() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Vector3Template<float> const & X_GlobalCameraAttributes::getDownFollowDistance() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_GlobalCameraAttributes::getFrontPlaneDistance() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
float X_GlobalCameraAttributes::getInitialBackwardsSpeed() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
float X_GlobalCameraAttributes::getLookAtMaxDistance() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
float X_GlobalCameraAttributes::getLookAtMinDistance() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
unsigned int X_GlobalCameraAttributes::getMaximumPredictionIterations() const {
    using Fn=unsigned int (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
M_Vector3Template<float> const & X_GlobalCameraAttributes::getMiddleFollowDistance() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
float X_GlobalCameraAttributes::getMinBackPlaneDistance() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
M_Vector3Template<float> const & X_GlobalCameraAttributes::getSniperOffset() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
float X_GlobalCameraAttributes::getSphereRadius() const {
    using Fn=float (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
M_Vector3Template<float> const & X_GlobalCameraAttributes::getUpFollowDistance() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
bool X_GlobalCameraAttributes::isConstructed() const {
    using Fn=bool (__thiscall*)(X_GlobalCameraAttributes const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
}
