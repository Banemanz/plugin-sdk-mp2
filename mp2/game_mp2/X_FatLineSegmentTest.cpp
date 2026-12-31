#include "X_FatLineSegmentTest.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?findAllCollisions@X_FatLineSegmentTest@@QAEXPAVX_FatRaycastCollisionHandler@@ABVX_LineSegment@@MIPBVX_RigidBody@@@Z",0x26ac0,0x83ec8b55,0xffffffff},
    {"?findClosestPointOfCollision@X_FatLineSegmentTest@@QAEXPAVX_FatLineSegmentTestResult@@ABVX_LineSegment@@MIIPBVX_RigidBody@@@Z",0x25d00,0x83ec8b55,0xffffffff},
    {"?getInstance@X_FatLineSegmentTest@@SIPAV1@XZ",0x24ec0,0x0c4b94a1,0x000000ff},
    {"?hasFatLineOfSight@X_FatLineSegmentTest@@QAE_NABVX_LineSegment@@MIIPBVX_RigidBody@@@Z",0x24b70,0x83ec8b55,0xffffffff},
    {"?isConstructed@X_FatLineSegmentTest@@QBE_NXZ",0x26ee0,0xc308418a,0xffffffff},
};
}
bool X_FatLineSegmentTest::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
void X_FatLineSegmentTest::findAllCollisions(X_FatRaycastCollisionHandler * a0, X_LineSegment const & a1, float a2, unsigned int a3, X_RigidBody const * a4) {
    using Fn=void (__thiscall*)(X_FatLineSegmentTest*, X_FatRaycastCollisionHandler *, X_LineSegment const &, float, unsigned int, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1, a2, a3, a4);
}
void X_FatLineSegmentTest::findClosestPointOfCollision(X_FatLineSegmentTestResult * a0, X_LineSegment const & a1, float a2, unsigned int a3, unsigned int a4, X_RigidBody const * a5) {
    using Fn=void (__thiscall*)(X_FatLineSegmentTest*, X_FatLineSegmentTestResult *, X_LineSegment const &, float, unsigned int, unsigned int, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2, a3, a4, a5);
}
X_FatLineSegmentTest * X_FatLineSegmentTest::getInstance() {
    using Fn=X_FatLineSegmentTest * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))();
}
bool X_FatLineSegmentTest::hasFatLineOfSight(X_LineSegment const & a0, float a1, unsigned int a2, unsigned int a3, X_RigidBody const * a4) {
    using Fn=bool (__thiscall*)(X_FatLineSegmentTest*, X_LineSegment const &, float, unsigned int, unsigned int, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this, a0, a1, a2, a3, a4);
}
bool X_FatLineSegmentTest::isConstructed() const {
    using Fn=bool (__thiscall*)(X_FatLineSegmentTest const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
}
