#include "X_SharedDBStringTable.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getString@X_SharedDBStringTable@@QBEPBDPBD@Z",0x2d3d0,0x3868ff6a,0x00ffffff},
    {"?getSubtitle@X_SharedDBStringTable@@QBEPBDPBD@Z",0x2d740,0x5868ff6a,0x00ffffff},
    {"?isConstructed@X_SharedDBStringTable@@QBE_NXZ",0x1f530,0xc304418a,0xffffffff},
};
}
bool X_SharedDBStringTable::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
char const * X_SharedDBStringTable::getString(char const * a0) const {
    using Fn=char const * (__thiscall*)(X_SharedDBStringTable const*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
char const * X_SharedDBStringTable::getSubtitle(char const * a0) const {
    using Fn=char const * (__thiscall*)(X_SharedDBStringTable const*, char const *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
bool X_SharedDBStringTable::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBStringTable const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
