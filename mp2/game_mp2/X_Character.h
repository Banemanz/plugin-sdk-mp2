#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_Character {
public:
    X_Character()=delete;
    X_Character(const X_Character&)=delete;
    X_Character& operator=(const X_Character&)=delete;
    ~X_Character()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_CharacterInput * getCharacterInput() const;
    float getHealth() const;
    float getMaximumHealth() const;
    float getNormalizedHealth() const;
    int getPainkillerCount() const;
    X_PhysicalCharacter const * getPhysicalCharacter() const;
    float getShadowAlpha() const;
    X_WeaponArsenal * getWeaponArsenal() const;
    bool isCharacterDead() const;
    void setShadowAlpha(float a0);
    void setTimeMultiplier(float a0);
    X_CharacterProperties const & getCharacterProperties() const;
    int getCurrentPrimaryWeaponID() const;
    int getCurrentSecondaryWeaponID() const;
    M_Vector3Template<float> const & getGroundPosition() const;
    void getHeadDirection(M_Vector3Template<float> & a0) const;
    void getHeadPosition(M_Vector3Template<float> & a0) const;
    void getShootingStartPosition(M_Vector3Template<float> & a0) const;
    M_Vector3Template<float> const & getVelocity() const;
};
}
