#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_SharedDBCameraPathContainer;
class X_SharedDBDecalContainer;
class X_SharedDBFlareContainer;
class X_SharedDBGraphicNovelPageContainer;
class X_SharedDBLevelItemContainer;
class X_SharedDBMessageBatchContainer;
class X_SharedDBMusicContainer;
class X_SharedDBParticleContainer;
class X_SharedDBPhysicalMaterialContainer;
class X_SharedDBProjectileContainer;
class X_SharedDBRagdollContainer;
class X_SharedDBSkeletonContainer;
class X_SharedDBSkinContainer;
class X_SharedDBSkinItemContainer;
class X_SharedDBSoundCategoryContainer;
class X_SharedDBSoundEnvironmentContainer;
class X_SharedDBSoundIDLimits;
class X_SharedDBStoryEventContainer;
class X_SharedDBStringTable;
class X_SharedDBWeaponContainer;
class X_SharedDBWorldSphereContainer;
class X_SharedDB {
public:
    X_SharedDB()=delete;
    X_SharedDB(const X_SharedDB&)=delete;
    X_SharedDB& operator=(const X_SharedDB&)=delete;
    ~X_SharedDB()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_SharedDB * getInstance();
    X_SharedDBSurfaceMaterialContainer const * getSurfaceMaterialContainer() const;
    X_SharedDBLevelContainer const * getLevelContainer() const;
    X_SharedDBCameraPathContainer const * getCameraPathContainer() const;
    X_SharedDBDecalContainer const * getDecalContainer() const;
    X_SharedDBFlareContainer const * getFlareContainer() const;
    X_SharedDBGraphicNovelPageContainer const * getGraphicNovelPageContainer() const;
    X_SharedDBLevelItemContainer const * getLevelItemContainer() const;
    X_SharedDBMessageBatchContainer const * getMessageBatchContainer() const;
    X_SharedDBMusicContainer const * getMusicContainer() const;
    X_SharedDBParticleContainer const * getParticleContainer() const;
    X_SharedDBPhysicalMaterialContainer const * getPhysicalMaterialContainer() const;
    X_SharedDBProjectileContainer const * getProjectileContainer() const;
    X_SharedDBRagdollContainer const * getRagdollContainer() const;
    X_SharedDBSkeletonContainer const * getSkeletonContainer() const;
    X_SharedDBSkinContainer const * getSkinContainer() const;
    X_SharedDBSkinItemContainer const * getSkinItemContainer() const;
    X_SharedDBSoundCategoryContainer const * getSoundCategoryContainer() const;
    X_SharedDBSoundEnvironmentContainer const * getSoundEnvironmentContainer() const;
    X_SharedDBSoundIDLimits const * getSoundIDLimits() const;
    X_SharedDBStoryEventContainer const * getStoryEventContainer() const;
    X_SharedDBStringTable const * getStringTable() const;
    X_SharedDBWeaponContainer const * getWeaponContainer() const;
    X_SharedDBWorldSphereContainer const * getWorldSphereContainer() const;
    bool isConstructed() const;
};
}
