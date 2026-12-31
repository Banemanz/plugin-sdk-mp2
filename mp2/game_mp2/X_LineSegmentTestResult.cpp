#include "X_LineSegmentTestResult.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getSurfaceMaterialIndex@X_LineSegmentTestResult@@QBEHXZ",0x24900,0xc31c418b,0xffffffff},
    {"?hasCollided@X_LineSegmentTestResult@@QBE_NXZ",0x248c0,0xc301418a,0xffffffff},
    {"?getCollidingGeometry@X_LineSegmentTestResult@@QBEPBVX_HavokGeometry@@XZ",0x248e0,0xc308418b,0xffffffff},
    {"?getCollidingRigidBody@X_LineSegmentTestResult@@QBEPBVX_RigidBody@@XZ",0x248d0,0xc304418b,0xffffffff},
    {"?getCollisionDistance@X_LineSegmentTestResult@@QBEMXZ",0x248f0,0xc30c41d9,0xffffffff},
    {"?getSurfaceNormal@X_LineSegmentTestResult@@QBEABV?$M_Vector3Template@M@@XZ",0x27200,0xc310418d,0xffffffff},
    {"?isConstructed@X_LineSegmentTestResult@@QBE_NXZ",0x248b0,0xccc3018a,0xffffffff},
};
}
bool X_LineSegmentTestResult::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_LineSegmentTestResult::getSurfaceMaterialIndex() const {
    using Fn=int (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_LineSegmentTestResult::hasCollided() const {
    using Fn=bool (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_HavokGeometry const * X_LineSegmentTestResult::getCollidingGeometry() const {
    using Fn=X_HavokGeometry const * (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
X_RigidBody const * X_LineSegmentTestResult::getCollidingRigidBody() const {
    using Fn=X_RigidBody const * (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
float X_LineSegmentTestResult::getCollisionDistance() const {
    using Fn=float (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
M_Vector3Template<float> const & X_LineSegmentTestResult::getSurfaceNormal() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
bool X_LineSegmentTestResult::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
}
