#include "X_LineSegmentTest.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getInstance@X_LineSegmentTest@@SIPAV1@XZ",0x23370,0x0c4b90a1,0x000000ff},
    {"?findClosestPointOfCollision@X_LineSegmentTest@@QAEXPAVX_LineSegmentTestResult@@ABVX_LineSegment@@IIPBVX_RigidBody@@2@Z",0x23aa0,0x83ec8b55,0xffffffff},
    {"?hasLineOfSight@X_LineSegmentTest@@QAE_NABVX_LineSegment@@IIPBVX_RigidBody@@1@Z",0x235c0,0x83ec8b55,0xffffffff},
    {"?isConstructed@X_LineSegmentTest@@QBE_NXZ",0x23380,0xc304418a,0xffffffff},
};
}
bool X_LineSegmentTest::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_LineSegmentTest * X_LineSegmentTest::getInstance() {
    using Fn=X_LineSegmentTest * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
void X_LineSegmentTest::findClosestPointOfCollision(X_LineSegmentTestResult * a0, X_LineSegment const & a1, unsigned int a2, unsigned int a3, X_RigidBody const * a4, X_RigidBody const * a5) {
    using Fn=void (__thiscall*)(X_LineSegmentTest*, X_LineSegmentTestResult *, X_LineSegment const &, unsigned int, unsigned int, X_RigidBody const *, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0, a1, a2, a3, a4, a5);
}
bool X_LineSegmentTest::hasLineOfSight(X_LineSegment const & a0, unsigned int a1, unsigned int a2, X_RigidBody const * a3, X_RigidBody const * a4) {
    using Fn=bool (__thiscall*)(X_LineSegmentTest*, X_LineSegment const &, unsigned int, unsigned int, X_RigidBody const *, X_RigidBody const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this, a0, a1, a2, a3, a4);
}
bool X_LineSegmentTest::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LineSegmentTest const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
