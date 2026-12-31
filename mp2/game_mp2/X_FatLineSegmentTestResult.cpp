#include "X_FatLineSegmentTestResult.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getCollisionDistance@X_FatLineSegmentTestResult@@QBEMXZ",0x26ef0,0xc30441d9,0xffffffff},
    {"?hasCollided@X_FatLineSegmentTestResult@@QBE_NXZ",0x248b0,0xccc3018a,0xffffffff},
    {"?isConstructed@X_FatLineSegmentTestResult@@QBE_NXZ",0x26ee0,0xc308418a,0xffffffff},
};
}
bool X_FatLineSegmentTestResult::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float X_FatLineSegmentTestResult::getCollisionDistance() const {
    using Fn=float (__thiscall*)(X_FatLineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_FatLineSegmentTestResult::hasCollided() const {
    using Fn=bool (__thiscall*)(X_FatLineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_FatLineSegmentTestResult::isConstructed() const {
    using Fn=bool (__thiscall*)(X_FatLineSegmentTestResult const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
