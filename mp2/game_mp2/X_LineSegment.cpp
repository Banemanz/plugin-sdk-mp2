#include "X_LineSegment.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getDirection@X_LineSegment@@QBEABV?$M_Vector3Template@M@@XZ",0x22810,0xc318418d,0xffffffff},
    {"?getEnd@X_LineSegment@@QBEABV?$M_Vector3Template@M@@XZ",0x6e7a0,0xc30c418d,0xffffffff},
    {"?getLength@X_LineSegment@@QBEMXZ",0x8bb20,0xc32441d9,0xffffffff},
    {"?getStart@X_LineSegment@@QBEABV?$M_Vector3Template@M@@XZ",0x1060,0xccc3c18b,0xffffffff},
    {"?isConstructed@X_LineSegment@@QBE_NXZ",0x22800,0xc328418a,0xffffffff},
    {"?getDistance@X_LineSegment@@QBEMABV1@@Z",0x231c0,0x5340ec83,0xffffffff},
};
}
bool X_LineSegment::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
M_Vector3Template<float> const & X_LineSegment::getDirection() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LineSegment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
M_Vector3Template<float> const & X_LineSegment::getEnd() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LineSegment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
float X_LineSegment::getLength() const {
    using Fn=float (__thiscall*)(X_LineSegment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
M_Vector3Template<float> const & X_LineSegment::getStart() const {
    using Fn=M_Vector3Template<float> const & (__thiscall*)(X_LineSegment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
bool X_LineSegment::isConstructed() const {
    using Fn=bool (__thiscall*)(X_LineSegment const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
float X_LineSegment::getDistance(X_LineSegment const & a0) const {
    using Fn=float (__thiscall*)(X_LineSegment const*, X_LineSegment const &);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this, a0);
}
}
