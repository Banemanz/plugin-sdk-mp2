#include "X_SkinItemFactory.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getParticleSystemInterface@X_SkinItemFactory@@QBEPAVX_ParticleSystemInterface@@XZ",0x6fc00,0xc308418b,0xffffffff},
    {"?getSharedDBSkinItemContainer@X_SkinItemFactory@@QBEPBVX_SharedDBSkinItemContainer@@XZ",0x6fbe0,0xccc3018b,0xffffffff},
    {"?getSoundInterface@X_SkinItemFactory@@QBEPAVX_SoundInterface@@XZ",0x6fbf0,0xc304418b,0xffffffff},
};
}
bool X_SkinItemFactory::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_ParticleSystemInterface * X_SkinItemFactory::getParticleSystemInterface() const {
    using Fn=X_ParticleSystemInterface * (__thiscall*)(X_SkinItemFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_SharedDBSkinItemContainer const * X_SkinItemFactory::getSharedDBSkinItemContainer() const {
    using Fn=X_SharedDBSkinItemContainer const * (__thiscall*)(X_SkinItemFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
X_SoundInterface * X_SkinItemFactory::getSoundInterface() const {
    using Fn=X_SoundInterface * (__thiscall*)(X_SkinItemFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[2]))(this);
}
}
