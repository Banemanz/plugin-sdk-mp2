#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_CharacterProperties {
public:
    X_CharacterProperties()=delete;
    X_CharacterProperties(const X_CharacterProperties&)=delete;
    X_CharacterProperties& operator=(const X_CharacterProperties&)=delete;
    ~X_CharacterProperties()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void enableShadow(bool a0);
    float getAimAngle() const;
    M_Vector3Template<float> const & getColorVariation() const;
    float getCrouchingRatio() const;
    int getCurrentWeapon() const;
    float getHealth() const;
    M_Vector3Template<float> const & getImpactDirection() const;
    M_Vector3Template<float> const & getImpactPosition() const;
    int getNextWeapon() const;
    float getShootDodgingRatio() const;
    bool isAIActive() const;
    bool isAirborne() const;
    bool isFalling() const;
    bool isRagdollActive() const;
    bool isReloading() const;
    bool isShadowEnabled() const;
    bool isShootDodging() const;
    bool isShooting() const;
    void setAimAngle(float a0);
    void setColorVariation(M_Vector3Template<float> const & a0);
    void setCrouchingRatio(float a0);
    void setHealth(float a0);
    bool usingBulletTime() const;
};
}
