#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_PhysicalCharacter {
public:
    X_PhysicalCharacter()=delete;
    X_PhysicalCharacter(const X_PhysicalCharacter&)=delete;
    X_PhysicalCharacter& operator=(const X_PhysicalCharacter&)=delete;
    ~X_PhysicalCharacter()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RigidBody * getRigidBody() const;
    X_RigidBodyCharacter * getRigidBodyCharacter() const;
    bool isAddedToWorld() const;
    bool isCollidingAgainstOtherCharacters() const;
    bool isConstructed() const;
    bool isHidden() const;
    bool isInCinematicMode() const;
    bool isStandingOnTopOfAnotherCharacterOrDynamicObject() const;
    bool isStandingOnTopOfDynamicObject(M_Vector3Template<float> & a0) const;
};
}
