#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_WeaponPriorityList {
public:
    X_WeaponPriorityList()=delete;
    X_WeaponPriorityList(const X_WeaponPriorityList&)=delete;
    X_WeaponPriorityList& operator=(const X_WeaponPriorityList&)=delete;
    ~X_WeaponPriorityList()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getHighestPrioritySecondaryWeapon() const;
    int getHighestPriorityWeapon() const;
    int getNextWeapon(int a0) const;
    int getPreviousWeapon(int a0) const;
    bool isConstructed() const;
};
}
