#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_LevelFSM;
class X_RigidBody;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelTrigger {
public:
    X_LevelTrigger()=delete;
    X_LevelTrigger(const X_LevelTrigger&)=delete;
    X_LevelTrigger& operator=(const X_LevelTrigger&)=delete;
    ~X_LevelTrigger()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_LevelFSM const * getFSM() const;
    float getRadius() const;
    X_RigidBody * getRigidBody() const;
    bool isBulletTrigger() const;
    bool isConstructed() const;
    bool isEnemyTrigger() const;
    bool isLookAtTrigger() const;
    bool isPlayerTrigger() const;
    bool isUseTrigger() const;
    bool isVisibilityTrigger() const;
};
}
