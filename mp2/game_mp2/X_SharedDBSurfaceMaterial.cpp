#include "X_SharedDBSurfaceMaterial.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?canReceiveShadows@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x26ec0,0xc33a418a,0xffffffff},
    {"?castNoShadows@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb70,0xc33b418a,0xffffffff},
    {"?isSkyBox@X_SharedDBSurfaceMaterial@@QBE_NXZ",0x2eb20,0xc332418a,0xffffffff},
};
}
bool X_SharedDBSurfaceMaterial::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
bool X_SharedDBSurfaceMaterial::canReceiveShadows() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBSurfaceMaterial::castNoShadows() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
bool X_SharedDBSurfaceMaterial::isSkyBox() const {
    using Fn=bool (__thiscall*)(X_SharedDBSurfaceMaterial const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
