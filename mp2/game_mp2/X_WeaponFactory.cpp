#include "X_WeaponFactory.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000};
constexpr plugin::Binding bindings[]={
    {"?getSharedDBWeaponContainer@X_WeaponFactory@@QBEPBVX_SharedDBWeaponContainer@@XZ",0x6fbe0,0xccc3018b,0xffffffff},
    {"?getSoundInterface@X_WeaponFactory@@QBEPAVX_SoundInterface@@XZ",0x6fbf0,0xc304418b,0xffffffff},
};
}
bool X_WeaponFactory::IsAvailable(const char* name) noexcept { return plugin::Available(module,bindings,sizeof(bindings)/sizeof(bindings[0]),name); }
X_SharedDBWeaponContainer const * X_WeaponFactory::getSharedDBWeaponContainer() const {
    using Fn=X_SharedDBWeaponContainer const * (__thiscall*)(X_WeaponFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[0]))(this);
}
X_SoundInterface * X_WeaponFactory::getSoundInterface() const {
    using Fn=X_SoundInterface * (__thiscall*)(X_WeaponFactory const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[1]))(this);
}
}
