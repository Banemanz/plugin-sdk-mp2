#include "X_SharedDB.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getInstance@X_SharedDB@@SIPAV1@XZ",0x1000,0x060248a1,0x000000ff},
    {"?getSurfaceMaterialContainer@X_SharedDB@@QBEPBVX_SharedDBSurfaceMaterialContainer@@XZ",0x1060,0xccc3018b,0xffffffff},
    {"?getLevelContainer@X_SharedDB@@QBEPBVX_SharedDBLevelContainer@@XZ",0x160a0,0xc330418b,0xffffffff},
};
}
bool X_SharedDB::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDB * X_SharedDB::getInstance() {
    using Fn=X_SharedDB * (__fastcall*)();
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))();
}
X_SharedDBSurfaceMaterialContainer const * X_SharedDB::getSurfaceMaterialContainer() const {
    using Fn=X_SharedDBSurfaceMaterialContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_SharedDBLevelContainer const * X_SharedDB::getLevelContainer() const {
    using Fn=X_SharedDBLevelContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
