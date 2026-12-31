#include "T_GraphCurve.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"T_GraphMFC.dll",0x3f8fdd1a,0x9000};
constexpr plugin::Binding bindings[]={
    {"?getCurveValue@T_GraphCurve@@QBEMHM@Z",0x2470,0x5324ec83,0xffffffff},
    {"?getLayerCount@T_GraphCurve@@QBEHXZ",0x1d90,0xc308418b,0xffffffff},
    {"?isConstructed@T_GraphCurve@@QBE_NXZ",0x1d60,0xc318418a,0xffffffff},
};
}
bool T_GraphCurve::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
float T_GraphCurve::getCurveValue(int a0, float a1) const {
    using Fn=float (__thiscall*)(T_GraphCurve const*, int, float);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0, a1);
}
int T_GraphCurve::getLayerCount() const {
    using Fn=int (__thiscall*)(T_GraphCurve const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool T_GraphCurve::isConstructed() const {
    using Fn=bool (__thiscall*)(T_GraphCurve const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
