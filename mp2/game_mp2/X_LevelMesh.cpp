#include "X_LevelMesh.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?getMidpoint@X_LevelMesh@@QBEABV?$M_Vector3Template@M@@XZ",0x9d00,0xc310418d,0xffffffff},
    {"?getObject@X_LevelMesh@@QBEPAVP_VirtualObject@@XZ",0xc510,0xc304418b,0xffffffff},
    {"?getRigidBody@X_LevelMesh@@QBEPAVX_RigidBody@@H@Z",0x9d10,0x8b0c418b,0xffffffff},
    {"?getRigidBodyCount@X_LevelMesh@@QBEHXZ",0xbc10,0xc308418b,0xffffffff},
    {"?getTextureAnimationDefaultFrame@X_LevelMesh@@QBEHXZ",0xa1c0,0x8b20418b,0xffffffff},
    {"?getTextureAnimationFPS@X_LevelMesh@@QBEHXZ",0xa1b0,0x8b20418b,0xffffffff},
    {"?getTextureAnimationFrameCount@X_LevelMesh@@QBEHXZ",0xa1a0,0x8b20418b,0xffffffff},
    {"?hasTextureAnimation@X_LevelMesh@@QBE_NXZ",0x9d20,0xc32c418a,0xffffffff},
    {"?isConstructed@X_LevelMesh@@QBE_NXZ",0xc500,0xc334418a,0xffffffff},
    {"?setTextureAnimationFrame@X_LevelMesh@@QAEXE@Z",0xa1d0,0x245c8b53,0xffffffff},
};
}
bool X_LevelMesh::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_LevelMesh::getMidpoint() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
P_VirtualObject * X_LevelMesh::getObject() const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_RigidBody * X_LevelMesh::getRigidBody(int a0) const {
    using Fn=X_RigidBody * (__thiscall*)(X_LevelMesh const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0);
}
int X_LevelMesh::getRigidBodyCount() const {
    using Fn=int (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
int X_LevelMesh::getTextureAnimationDefaultFrame() const {
    using Fn=int (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
int X_LevelMesh::getTextureAnimationFPS() const {
    using Fn=int (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
int X_LevelMesh::getTextureAnimationFrameCount() const {
    using Fn=int (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
bool X_LevelMesh::hasTextureAnimation() const {
    using Fn=bool (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
bool X_LevelMesh::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
void X_LevelMesh::setTextureAnimationFrame(unsigned char a0) {
    using Fn=void (__thiscall*)(X_LevelMesh*, unsigned char);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this, a0);
}
}
