#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_CharacterCollidingTriggers {
public:
    X_CharacterCollidingTriggers()=delete;
    X_CharacterCollidingTriggers(const X_CharacterCollidingTriggers&)=delete;
    X_CharacterCollidingTriggers& operator=(const X_CharacterCollidingTriggers&)=delete;
    ~X_CharacterCollidingTriggers()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isCollidingWithAnyTrigger() const;
    bool isCollidingWithLookAtTrigger() const;
    bool isConstructed() const;
};
}
