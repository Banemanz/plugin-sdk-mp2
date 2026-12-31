#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationContainer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBProjectile {
public:
    X_SharedDBProjectile()=delete;
    X_SharedDBProjectile(const X_SharedDBProjectile&)=delete;
    X_SharedDBProjectile& operator=(const X_SharedDBProjectile&)=delete;
    ~X_SharedDBProjectile()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAccuracy() const;
    X_SharedDBAnimationContainer const * getAnimationContainer() const;
    int getBodyArmorHitMessageCount() const;
    int getCharacterHitMessageCount() const;
    float getDamage() const;
    int getDamageType() const;
    int getDamageTypeWithArmor() const;
    bool getDamagesCharacter() const;
    int getDeathCause() const;
    int getDecalMessageCount() const;
    M_Vector3Template<float> const & getDirection() const;
    float getExplosionDelay() const;
    float getGravityMultiplier() const;
    int getHelmetHitMessageCount() const;
    int getItemsToCache() const;
    int getMeshesToCache() const;
    int getOffsetType() const;
    float getPenetrationValue() const;
    float getRicochetMaximumAngle() const;
    float getRicochetMinimumSpeed() const;
    float getRicochetSpeedMultiplier() const;
    int getSniperMessageCount() const;
    float getSpeed() const;
    float getSpeedRandom() const;
    int getTextureAnimationCount() const;
    float getVisibilityMaximumSpeed() const;
    bool isBloodProjectile() const;
    bool isConstructed() const;
    bool isDebris() const;
};
}
