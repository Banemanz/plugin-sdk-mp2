#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationContainer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBWeapon {
public:
    X_SharedDBWeapon()=delete;
    X_SharedDBWeapon(const X_SharedDBWeapon&)=delete;
    X_SharedDBWeapon& operator=(const X_SharedDBWeapon&)=delete;
    ~X_SharedDBWeapon()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBAnimationContainer const * getAnimationContainer() const;
    int getClipSize() const;
    float getCrouchingShakeLength() const;
    float getCrouchingShakeStrengthX() const;
    float getCrouchingShakeStrengthY() const;
    float getDefaultShootingFrequency() const;
    float getFOVMultiplier() const;
    int getHUDOverlayToUse() const;
    int getInventoryID() const;
    float getMaximumShootingFrequency() const;
    int getPocketSize() const;
    M_Vector3Template<float> const & getProjectileOffset(int a0) const;
    int getReloadAmount() const;
    float getSecondaryAttackLoopEndTime() const;
    float getSecondaryAttackLoopStartTime() const;
    float getShakeLength() const;
    float getShakeStrengthX() const;
    float getShakeStrengthY() const;
    float getShootingFrequencyMultiplier() const;
    float getSidewaysAimingAngle() const;
    float getSidewaysAimingMultiplier() const;
    int getSlotIndex() const;
    int getWeaponID() const;
    float getZoomInSpeed() const;
    bool isAutoAimingAllowed() const;
    bool isConstructed() const;
    bool isShootDodgeAllowed() const;
    bool usesLowerHearingGroup() const;
    bool usesMultipleGunBones() const;
    bool usesTwoHandedAnimations() const;
    bool usesTwoHandedBones() const;
};
}
