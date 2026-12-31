#include "X_CameraImplementation.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getCameraStartPosition@X_CameraImplementation@@UBEABV?$M_Vector3Template@M@@XZ",0xe1100,0x03617983,0xffffffff},
    {"?getCurrentFadeRatio@X_CameraImplementation@@UBEMXZ",0xe1140,0x03617983,0xffffffff},
    {"?getCurrentMatrix@X_CameraImplementation@@UBEABV?$M_Matrix4x3Template@M@@XZ",0xe10d0,0xc324418d,0xffffffff},
    {"?getCurrentRoom@X_CameraImplementation@@UBEPAVX_LevelRuntimeRoom@@XZ",0x650b0,0xc320418b,0xffffffff},
    {"?getParentPosition@X_CameraImplementation@@UBEABV?$M_Vector3Template@M@@XZ",0xe1230,0x03617983,0xffffffff},
    {"?getParentRoom@X_CameraImplementation@@UBEPAVX_LevelRuntimeRoom@@XZ",0xe10e0,0x03617983,0xffffffff},
    {"?getPositionDelta@X_CameraImplementation@@UBEABV?$M_Vector3Template@M@@XZ",0xe1120,0xe810498b,0xffffffff},
    {"?isAbsolutePathActive@X_CameraImplementation@@UBE_NXZ",0xe1030,0x3361518b,0xffffffff},
    {"?isAttachedToDO@X_CameraImplementation@@UBE_NXZ",0xe1050,0x8361418b,0xffffffff},
    {"?isCameraPathActive@X_CameraImplementation@@UBE_NXZ",0xe1010,0x8561418b,0xffffffff},
    {"?isConstructed@X_CameraImplementation@@QBE_NXZ",0xe0eb0,0xc366418a,0xffffffff},
    {"?isInPlaceAnimationActive@X_CameraImplementation@@UBE_NXZ",0xe10c0,0x3361518b,0xffffffff},
    {"?isParentedPathActive@X_CameraImplementation@@UBE_NXZ",0xe10a0,0x8361418b,0xffffffff},
    {"?isSkippable@X_CameraImplementation@@UBE_NXZ",0xe1070,0x8bf18b56,0xffffffff},
    {"?parentedToPlayer@X_CameraImplementation@@UBE_NXZ",0xe1040,0x3361518b,0xffffffff},
    {"?getParentTransform@X_CameraImplementation@@UBEXAAV?$M_Matrix4x3Template@M@@@Z",0xe11d0,0x83f18b56,0xffffffff},
    {"?getScaledPositionDelta@X_CameraImplementation@@UBEXAAV?$M_Vector3Template@M@@ABV2@@Z",0xe1e20,0x8bf18b56,0xffffffff},
    {"?setBulletTimePeak@X_CameraImplementation@@UAEX_N@Z",0xe1160,0x0424448a,0xffffffff},
};
}
bool X_CameraImplementation::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_CameraImplementation::getCameraStartPositionDirect() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
float X_CameraImplementation::getCurrentFadeRatioDirect() const {
    using Fn=float (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Matrix4x3Template<float> const & X_CameraImplementation::getCurrentMatrixDirect() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_LevelRuntimeRoom * X_CameraImplementation::getCurrentRoomDirect() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Vector3Template<float> const & X_CameraImplementation::getParentPositionDirect() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_LevelRuntimeRoom * X_CameraImplementation::getParentRoomDirect() const {
    using Fn=X_LevelRuntimeRoom * (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
M_Vector3Template<float> const & X_CameraImplementation::getPositionDeltaDirect() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_CameraImplementation::isAbsolutePathActiveDirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_CameraImplementation::isAttachedToDODirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_CameraImplementation::isCameraPathActiveDirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_CameraImplementation::isConstructed() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
bool X_CameraImplementation::isInPlaceAnimationActiveDirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
bool X_CameraImplementation::isParentedPathActiveDirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
bool X_CameraImplementation::isSkippableDirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
bool X_CameraImplementation::parentedToPlayerDirect() const {
    using Fn=bool (__thiscall*)(X_CameraImplementation const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
void X_CameraImplementation::getParentTransformDirect(M_Matrix4x3Template<float> & a0) const {
    using Fn=void (__thiscall*)(X_CameraImplementation const*, M_Matrix4x3Template<float> &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this, a0);
}
void X_CameraImplementation::getScaledPositionDeltaDirect(M_Vector3Template<float> & a0, M_Vector3Template<float> const & a1) const {
    using Fn=void (__thiscall*)(X_CameraImplementation const*, M_Vector3Template<float> &, M_Vector3Template<float> const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this, a0, a1);
}
void X_CameraImplementation::setBulletTimePeakDirect(bool a0) {
    using Fn=void (__thiscall*)(X_CameraImplementation*, bool);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this, a0);
}
}
