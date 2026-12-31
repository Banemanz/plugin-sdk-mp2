#include "X_SharedDB.h"
#include "../shared/PluginBase.h"
namespace mp2 {
namespace {
constexpr plugin::ModuleInfo module{"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000};
constexpr plugin::Binding bindings[]={
    {"?getInstance@X_SharedDB@@SIPAV1@XZ",0x1000,0x060248a1,0x000000ff},
    {"?getSurfaceMaterialContainer@X_SharedDB@@QBEPBVX_SharedDBSurfaceMaterialContainer@@XZ",0x1060,0xccc3018b,0xffffffff},
    {"?getLevelContainer@X_SharedDB@@QBEPBVX_SharedDBLevelContainer@@XZ",0x160a0,0xc330418b,0xffffffff},
    {"?getCameraPathContainer@X_SharedDB@@QBEPBVX_SharedDBCameraPathContainer@@XZ",0x26e20,0xc338418b,0xffffffff},
    {"?getDecalContainer@X_SharedDB@@QBEPBVX_SharedDBDecalContainer@@XZ",0x22240,0xc33c418b,0xffffffff},
    {"?getFlareContainer@X_SharedDB@@QBEPBVX_SharedDBFlareContainer@@XZ",0x1110,0xc350418b,0xffffffff},
    {"?getGraphicNovelPageContainer@X_SharedDB@@QBEPBVX_SharedDBGraphicNovelPageContainer@@XZ",0x10d0,0xc334418b,0xffffffff},
    {"?getLevelItemContainer@X_SharedDB@@QBEPBVX_SharedDBLevelItemContainer@@XZ",0x1090,0xc314418b,0xffffffff},
    {"?getMessageBatchContainer@X_SharedDB@@QBEPBVX_SharedDBMessageBatchContainer@@XZ",0x16110,0xc344418b,0xffffffff},
    {"?getMusicContainer@X_SharedDB@@QBEPBVX_SharedDBMusicContainer@@XZ",0x16170,0xc324418b,0xffffffff},
    {"?getParticleContainer@X_SharedDB@@QBEPBVX_SharedDBParticleContainer@@XZ",0x1070,0xc308418b,0xffffffff},
    {"?getPhysicalMaterialContainer@X_SharedDB@@QBEPBVX_SharedDBPhysicalMaterialContainer@@XZ",0x19af0,0xc354418b,0xffffffff},
    {"?getProjectileContainer@X_SharedDB@@QBEPBVX_SharedDBProjectileContainer@@XZ",0x1080,0xc30c418b,0xffffffff},
    {"?getRagdollContainer@X_SharedDB@@QBEPBVX_SharedDBRagdollContainer@@XZ",0x1100,0xc34c418b,0xffffffff},
    {"?getSkeletonContainer@X_SharedDB@@QBEPBVX_SharedDBSkeletonContainer@@XZ",0x26e30,0xc31c418b,0xffffffff},
    {"?getSkinContainer@X_SharedDB@@QBEPBVX_SharedDBSkinContainer@@XZ",0x10b0,0xc320418b,0xffffffff},
    {"?getSkinItemContainer@X_SharedDB@@QBEPBVX_SharedDBSkinItemContainer@@XZ",0x39e0,0xc310418b,0xffffffff},
    {"?getSoundCategoryContainer@X_SharedDB@@QBEPBVX_SharedDBSoundCategoryContainer@@XZ",0x10c0,0xc328418b,0xffffffff},
    {"?getSoundEnvironmentContainer@X_SharedDB@@QBEPBVX_SharedDBSoundEnvironmentContainer@@XZ",0x3a30,0xc304418b,0xffffffff},
    {"?getSoundIDLimits@X_SharedDB@@QBEPBVX_SharedDBSoundIDLimits@@XZ",0x1120,0xc358418b,0xffffffff},
    {"?getStoryEventContainer@X_SharedDB@@QBEPBVX_SharedDBStoryEventContainer@@XZ",0x10f0,0xc348418b,0xffffffff},
    {"?getStringTable@X_SharedDB@@QBEPBVX_SharedDBStringTable@@XZ",0x10e0,0xc340418b,0xffffffff},
    {"?getWeaponContainer@X_SharedDB@@QBEPBVX_SharedDBWeaponContainer@@XZ",0x10a0,0xc318418b,0xffffffff},
    {"?getWorldSphereContainer@X_SharedDB@@QBEPBVX_SharedDBWorldSphereContainer@@XZ",0x27040,0xc32c418b,0xffffffff},
    {"?isConstructed@X_SharedDB@@QBE_NXZ",0x71a0,0xc35c418a,0xffffffff},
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
X_SharedDBCameraPathContainer const * X_SharedDB::getCameraPathContainer() const {
    using Fn=X_SharedDBCameraPathContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[3]))(this);
}
X_SharedDBDecalContainer const * X_SharedDB::getDecalContainer() const {
    using Fn=X_SharedDBDecalContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[4]))(this);
}
X_SharedDBFlareContainer const * X_SharedDB::getFlareContainer() const {
    using Fn=X_SharedDBFlareContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[5]))(this);
}
X_SharedDBGraphicNovelPageContainer const * X_SharedDB::getGraphicNovelPageContainer() const {
    using Fn=X_SharedDBGraphicNovelPageContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[6]))(this);
}
X_SharedDBLevelItemContainer const * X_SharedDB::getLevelItemContainer() const {
    using Fn=X_SharedDBLevelItemContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[7]))(this);
}
X_SharedDBMessageBatchContainer const * X_SharedDB::getMessageBatchContainer() const {
    using Fn=X_SharedDBMessageBatchContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[8]))(this);
}
X_SharedDBMusicContainer const * X_SharedDB::getMusicContainer() const {
    using Fn=X_SharedDBMusicContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[9]))(this);
}
X_SharedDBParticleContainer const * X_SharedDB::getParticleContainer() const {
    using Fn=X_SharedDBParticleContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[10]))(this);
}
X_SharedDBPhysicalMaterialContainer const * X_SharedDB::getPhysicalMaterialContainer() const {
    using Fn=X_SharedDBPhysicalMaterialContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[11]))(this);
}
X_SharedDBProjectileContainer const * X_SharedDB::getProjectileContainer() const {
    using Fn=X_SharedDBProjectileContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[12]))(this);
}
X_SharedDBRagdollContainer const * X_SharedDB::getRagdollContainer() const {
    using Fn=X_SharedDBRagdollContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[13]))(this);
}
X_SharedDBSkeletonContainer const * X_SharedDB::getSkeletonContainer() const {
    using Fn=X_SharedDBSkeletonContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[14]))(this);
}
X_SharedDBSkinContainer const * X_SharedDB::getSkinContainer() const {
    using Fn=X_SharedDBSkinContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[15]))(this);
}
X_SharedDBSkinItemContainer const * X_SharedDB::getSkinItemContainer() const {
    using Fn=X_SharedDBSkinItemContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[16]))(this);
}
X_SharedDBSoundCategoryContainer const * X_SharedDB::getSoundCategoryContainer() const {
    using Fn=X_SharedDBSoundCategoryContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[17]))(this);
}
X_SharedDBSoundEnvironmentContainer const * X_SharedDB::getSoundEnvironmentContainer() const {
    using Fn=X_SharedDBSoundEnvironmentContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[18]))(this);
}
X_SharedDBSoundIDLimits const * X_SharedDB::getSoundIDLimits() const {
    using Fn=X_SharedDBSoundIDLimits const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[19]))(this);
}
X_SharedDBStoryEventContainer const * X_SharedDB::getStoryEventContainer() const {
    using Fn=X_SharedDBStoryEventContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[20]))(this);
}
X_SharedDBStringTable const * X_SharedDB::getStringTable() const {
    using Fn=X_SharedDBStringTable const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[21]))(this);
}
X_SharedDBWeaponContainer const * X_SharedDB::getWeaponContainer() const {
    using Fn=X_SharedDBWeaponContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[22]))(this);
}
X_SharedDBWorldSphereContainer const * X_SharedDB::getWorldSphereContainer() const {
    using Fn=X_SharedDBWorldSphereContainer const * (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[23]))(this);
}
bool X_SharedDB::isConstructed() const {
    using Fn=bool (__thiscall*)(X_SharedDB const*);
    return reinterpret_cast<Fn>(plugin::RequireAddress(module,bindings[24]))(this);
}
}
