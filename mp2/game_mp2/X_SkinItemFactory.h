#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ParticleSystemInterface;
class X_SharedDBSkinItemContainer;
class X_SoundInterface;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SkinItemFactory {
public:
    X_SkinItemFactory()=delete;
    X_SkinItemFactory(const X_SkinItemFactory&)=delete;
    X_SkinItemFactory& operator=(const X_SkinItemFactory&)=delete;
    ~X_SkinItemFactory()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_ParticleSystemInterface * getParticleSystemInterface() const;
    X_SharedDBSkinItemContainer const * getSharedDBSkinItemContainer() const;
    X_SoundInterface * getSoundInterface() const;
};
}
