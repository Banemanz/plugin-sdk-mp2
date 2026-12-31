#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBWeaponContainer;
class X_SoundInterface;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_WeaponFactory {
public:
    X_WeaponFactory()=delete;
    X_WeaponFactory(const X_WeaponFactory&)=delete;
    X_WeaponFactory& operator=(const X_WeaponFactory&)=delete;
    ~X_WeaponFactory()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBWeaponContainer const * getSharedDBWeaponContainer() const;
    X_SoundInterface * getSoundInterface() const;
};
}
