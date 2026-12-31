#include "X_LevelDynamicMesh.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelMFC.dll",0x3f8fdd23,0x1f000};
constexpr plugin::Binding bindings[]={
    {"?dynamicLightmapped@X_LevelDynamicMesh@@QBE_NXZ",0xc530,0xc30c418a,0xffffffff},
    {"?getLevelMesh@X_LevelDynamicMesh@@QBEPAVX_LevelMesh@@XZ",0xbc10,0xc308418b,0xffffffff},
    {"?getMesh@X_LevelDynamicMesh@@QBEPAVP_VirtualObject@@XZ",0x3c70,0xe908498b,0xffffffff},
    {"?getMeshMidpoint@X_LevelDynamicMesh@@QBEABV?$M_Vector3Template@M@@XZ",0x3ca0,0xe908498b,0xffffffff},
    {"?getAnimation@X_LevelDynamicMesh@@QBEPBVX_LevelDynamicMeshAnimation@@H@Z",0x3cd0,0x0424448b,0xffffffff},
    {"?getAnimationCount@X_LevelDynamicMesh@@QBEHXZ",0x3cc0,0xc318418b,0xffffffff},
    {"?getFSM@X_LevelDynamicMesh@@QBEPBVX_LevelFSM@@XZ",0xc510,0xc304418b,0xffffffff},
    {"?getPhysicalMaterialIndex@X_LevelDynamicMesh@@QBEHXZ",0x15e0,0xc314418b,0xffffffff},
    {"?getRigidBody@X_LevelDynamicMesh@@QBEPAVX_RigidBody@@XZ",0x3cb0,0x6a08498b,0xffffffff},
    {"?isConstructed@X_LevelDynamicMesh@@QBE_NXZ",0x3c20,0xc320418a,0xffffffff},
    {"?isElevator@X_LevelDynamicMesh@@QBE_NXZ",0x3c90,0xc313418a,0xffffffff},
};
}
bool X_LevelDynamicMesh::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_LevelDynamicMesh::dynamicLightmapped() const {
    using Fn=bool (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_LevelMesh * X_LevelDynamicMesh::getLevelMesh() const {
    using Fn=X_LevelMesh * (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
P_VirtualObject * X_LevelDynamicMesh::getMesh() const {
    using Fn=P_VirtualObject * (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
M_Vector3Template<float> const & X_LevelDynamicMesh::getMeshMidpoint() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_LevelDynamicMeshAnimation const * X_LevelDynamicMesh::getAnimation(int a0) const {
    using Fn=X_LevelDynamicMeshAnimation const * (__thiscall*)(X_LevelDynamicMesh const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this, a0);
}
int X_LevelDynamicMesh::getAnimationCount() const {
    using Fn=int (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_LevelFSM const * X_LevelDynamicMesh::getFSM() const {
    using Fn=X_LevelFSM const * (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
int X_LevelDynamicMesh::getPhysicalMaterialIndex() const {
    using Fn=int (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
X_RigidBody * X_LevelDynamicMesh::getRigidBody() const {
    using Fn=X_RigidBody * (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
bool X_LevelDynamicMesh::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
bool X_LevelDynamicMesh::isElevator() const {
    using Fn=bool (__thiscall*)(X_LevelDynamicMesh const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
}
