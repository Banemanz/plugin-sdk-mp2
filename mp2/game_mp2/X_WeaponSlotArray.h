#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_WeaponSlotArray {
public:
    X_WeaponSlotArray()=delete;
    X_WeaponSlotArray(const X_WeaponSlotArray&)=delete;
    X_WeaponSlotArray& operator=(const X_WeaponSlotArray&)=delete;
    ~X_WeaponSlotArray()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int getCurrentIndexInsideSlot() const;
    unsigned int getCurrentSlot() const;
    unsigned int getCurrentWeaponID() const;
    unsigned int getNextSelectedIndexInsideSlot() const;
    unsigned int getNextSelectedSlot() const;
    unsigned int getNextSelectedWeaponID() const;
    unsigned int getSlotCount() const;
    unsigned int getSlotWeaponCount(unsigned int a0) const;
    unsigned int getWeaponSlot(int a0) const;
    bool isConstructed() const;
    bool isWeaponInSlotValid(unsigned int a0, unsigned int a1) const;
    bool setSlot(unsigned int a0);
    bool setSlotWithWeaponID(int a0, bool a1);
    int getNextValidWeapon(unsigned int a0, unsigned int a1, unsigned int a2) const;
};
}
