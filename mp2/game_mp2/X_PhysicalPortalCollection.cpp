#include "X_PhysicalPortalCollection.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000};
constexpr plugin::Binding bindings[]={
    {"?find@X_PhysicalPortalCollection@@QBEPBVX_PhysicalPortal@@PAVX_LevelRuntimeExit@@@Z",0xb200,0x8b555351,0xffffffff},
    {"?getPortal@X_PhysicalPortalCollection@@QBEPBVX_PhysicalPortal@@H@Z",0xb1f0,0x8b04418b,0xffffffff},
    {"?getPortalCount@X_PhysicalPortalCollection@@QBEHXZ",0xb1e0,0xccc3018b,0xffffffff},
    {"?isConstructed@X_PhysicalPortalCollection@@QBE_NXZ",0xb1d0,0xc308418a,0xffffffff},
};
}
bool X_PhysicalPortalCollection::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_PhysicalPortal const * X_PhysicalPortalCollection::find(X_LevelRuntimeExit * a0) const {
    using Fn=X_PhysicalPortal const * (__thiscall*)(X_PhysicalPortalCollection const*, X_LevelRuntimeExit *);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this, a0);
}
X_PhysicalPortal const * X_PhysicalPortalCollection::getPortal(int a0) const {
    using Fn=X_PhysicalPortal const * (__thiscall*)(X_PhysicalPortalCollection const*, int);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this, a0);
}
int X_PhysicalPortalCollection::getPortalCount() const {
    using Fn=int (__thiscall*)(X_PhysicalPortalCollection const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
bool X_PhysicalPortalCollection::isConstructed() const {
    using Fn=bool (__thiscall*)(X_PhysicalPortalCollection const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
}
