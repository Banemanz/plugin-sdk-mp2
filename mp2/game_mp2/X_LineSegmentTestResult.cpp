#include "X_LineSegmentTestResult.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000};
constexpr plugin::Binding bindings[]={
    {"?getSurfaceMaterialIndex@X_LineSegmentTestResult@@QBEHXZ",0x24900,0xc31c418b,0xffffffff},
    {"?hasCollided@X_LineSegmentTestResult@@QBE_NXZ",0x248c0,0xc301418a,0xffffffff},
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
}
