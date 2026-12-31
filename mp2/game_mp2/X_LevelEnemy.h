#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelEnemy {
public:
    X_LevelEnemy()=delete;
    X_LevelEnemy(const X_LevelEnemy&)=delete;
    X_LevelEnemy& operator=(const X_LevelEnemy&)=delete;
    ~X_LevelEnemy()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getCharacterGroupIndex() const;
    M_Matrix4x3Template<float> const & getMatrix() const;
    int getRoomIndex() const;
    bool isConstructed() const;
    char const * getName() const;
    char const * getSkinName() const;
};
}
