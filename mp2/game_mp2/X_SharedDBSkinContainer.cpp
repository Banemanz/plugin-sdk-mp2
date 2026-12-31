#include "X_SharedDBSkinContainer.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getObligatoryIndices@X_SharedDBSkinContainer@@QBEPBVX_SharedDBObligatoryIndices@@XZ",0x22240,0xc33c418b,0xffffffff},
    {"?isConstructed@X_SharedDBSkinContainer@@QBE_NXZ",0x3a70,0xc340418a,0xffffffff},
};
}
bool X_SharedDBSkinContainer::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBObligatoryIndices const * X_SharedDBSkinContainer::getObligatoryIndices() const {
    using Fn=X_SharedDBObligatoryIndices const * (__thiscall*)(X_SharedDBSkinContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBSkinContainer::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSkinContainer const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
