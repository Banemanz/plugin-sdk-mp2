#include "X_SharedDBSoundCategory.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getSoundContainer@X_SharedDBSoundCategory@@QBEPBVX_SharedDBSoundContainer@@XZ",0x26e30,0xc31c418b,0xffffffff},
    {"?isConstructed@X_SharedDBSoundCategory@@QBE_NXZ",0x26e10,0xc320418a,0xffffffff},
};
}
bool X_SharedDBSoundCategory::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBSoundContainer const * X_SharedDBSoundCategory::getSoundContainer() const {
    using Fn=X_SharedDBSoundContainer const * (__thiscall*)(X_SharedDBSoundCategory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
bool X_SharedDBSoundCategory::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDBSoundCategory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
