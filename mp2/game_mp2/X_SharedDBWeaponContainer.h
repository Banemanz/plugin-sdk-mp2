#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBWeaponContainer {
public:
    X_SharedDBWeaponContainer()=delete;
    X_SharedDBWeaponContainer(const X_SharedDBWeaponContainer&)=delete;
    X_SharedDBWeaponContainer& operator=(const X_SharedDBWeaponContainer&)=delete;
    ~X_SharedDBWeaponContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getHighestInventoryID() const;
    int getHighestSlotIndex() const;
    int getHighestWeaponID() const;
    bool isConstructed() const;
    bool getWeaponIndex(int & a0, int a1) const;
};
}
