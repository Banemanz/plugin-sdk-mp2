#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_WeaponArsenal {
public:
    X_WeaponArsenal()=delete;
    X_WeaponArsenal(const X_WeaponArsenal&)=delete;
    X_WeaponArsenal& operator=(const X_WeaponArsenal&)=delete;
    ~X_WeaponArsenal()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool arePocketsEmpty() const;
    bool canSwitchToGun(int a0) const;
    int getActiveWeaponID() const;
    X_WeaponInventory const & getActiveWeaponInventory() const;
    X_SharedDBWeapon const & getActiveWeaponSharedDB() const;
    int getActiveWeaponTotalShotCount() const;
    int getAmmoInClips() const;
    int getFirstSecondaryWeaponID() const;
    int getHighestWeaponID() const;
    int getWeaponIDByName(char const * a0) const;
    X_WeaponInventory const * getWeaponInventory(int a0) const;
    X_SharedDBWeapon const * getWeaponSharedDB(int a0) const;
    int getWeaponTotalAmmo(int a0) const;
    bool hasActiveWeaponBeenSet() const;
    bool hasWeaponAmmo(int a0) const;
    bool isClipEmpty() const;
    bool isClipFull() const;
    void addAmmo(int a0, int a1);
    bool isVisible();
    void setActiveWeapon(int a0);
};
}
