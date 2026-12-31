#include "X_SharedDBObligatoryIndices.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getIndex@X_SharedDBObligatoryIndices@@QBEHH@Z",0x15ef0,0x8b04418b,0xffffffff},
    {"?getIndexCount@X_SharedDBObligatoryIndices@@QBEHXZ",0x1060,0xccc3018b,0xffffffff},
    {"?isConstructed@X_SharedDBObligatoryIndices@@QBE_NXZ",0x15ee0,0xc308418a,0xffffffff},
};
}
bool X_SharedDBObligatoryIndices::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
int X_SharedDBObligatoryIndices::getIndex(int a0) const {
    using Fn=int (__thiscall*)(X_SharedDBObligatoryIndices const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
int X_SharedDBObligatoryIndices::getIndexCount() const {
    using Fn=int (__thiscall*)(X_SharedDBObligatoryIndices const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBObligatoryIndices::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBObligatoryIndices const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
