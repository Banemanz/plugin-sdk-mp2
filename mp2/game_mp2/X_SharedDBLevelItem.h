#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBLevelItem {
public:
    X_SharedDBLevelItem()=delete;
    X_SharedDBLevelItem(const X_SharedDBLevelItem&)=delete;
    X_SharedDBLevelItem& operator=(const X_SharedDBLevelItem&)=delete;
    ~X_SharedDBLevelItem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getCantPickupMessagesTimeout() const;
    float getFriction() const;
    float getMass() const;
    int getMatchingWeaponID() const;
    int getOnCantPickupMessageCount() const;
    int getOnFirstPickupMessageCount() const;
    int getOnPickupMessageCount() const;
    float getPhysicalLiftoff() const;
    bool getPhysicalRotateZ() const;
    float getRestitution() const;
    float getVisualLiftoff() const;
    bool isConstructed() const;
    bool isMatchingWeaponIDSet() const;
};
}
