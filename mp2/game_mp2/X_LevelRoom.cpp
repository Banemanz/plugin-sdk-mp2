#include "X_LevelRoom.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getVolumeLighting@X_LevelRoom@@QBEPBVX_LevelVolumeLighting@@XZ",0xbf60,0xc370418b,0xffffffff},
    {"?getMesh@X_LevelRoom@@QBEPAVP_VirtualObject@@XZ",0xbf10,0xe968498b,0xffffffff},
    {"?getBoundingBoxMax@X_LevelRoom@@QBEABV?$M_Vector3Template@M@@XZ",0xbf00,0xc35c418d,0xffffffff},
    {"?getBoundingBoxMin@X_LevelRoom@@QBEABV?$M_Vector3Template@M@@XZ",0xbef0,0xc350418d,0xffffffff},
    {"?getMatrix@X_LevelRoom@@QBEABV?$M_Matrix4x3Template@M@@XZ",0xbee0,0xc320418d,0xffffffff},
    {"?getRigidBody@X_LevelRoom@@QBEPAVX_RigidBody@@H@Z",0xbf30,0xe968498b,0xffffffff},
    {"?getRigidBodyCount@X_LevelRoom@@QBEHXZ",0xbf20,0xe968498b,0xffffffff},
    {"?getSoundEnvironmentName@X_LevelRoom@@QBEPBDXZ",0xbf40,0x836c498b,0xffffffff},
    {"?isConstructed@X_LevelRoom@@QBE_NXZ",0xbec0,0xc374418a,0xffffffff},
};
}
bool X_LevelRoom::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LevelVolumeLighting const * X_LevelRoom::getVolumeLighting() const {
    using Fn=X_LevelVolumeLighting const * (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_VirtualObject * X_LevelRoom::getMesh() const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
M_Vector3Template<float> const & X_LevelRoom::getBoundingBoxMax() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
M_Vector3Template<float> const & X_LevelRoom::getBoundingBoxMin() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
M_Matrix4x3Template<float> const & X_LevelRoom::getMatrix() const {
    using Fn=M_Matrix4x3Template<float> const & (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_RigidBody * X_LevelRoom::getRigidBody(int a0) const {
    using Fn=X_RigidBody * (__thiscall*)(X_LevelRoom const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
int X_LevelRoom::getRigidBodyCount() const {
    using Fn=int (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
char const * X_LevelRoom::getSoundEnvironmentName() const {
    using Fn=char const * (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_LevelRoom::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelRoom const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
}
