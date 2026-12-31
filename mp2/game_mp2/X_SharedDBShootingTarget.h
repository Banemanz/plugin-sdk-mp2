#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBShootingTarget {
public:
    X_SharedDBShootingTarget()=delete;
    X_SharedDBShootingTarget(const X_SharedDBShootingTarget&)=delete;
    X_SharedDBShootingTarget& operator=(const X_SharedDBShootingTarget&)=delete;
    ~X_SharedDBShootingTarget()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getBoneCount() const;
    float getFullPenetrationMultiplier() const;
    int getMaterialIndex() const;
    float getNoPenetrationMultiplier() const;
    bool isConstructed() const;
    void setMaterialIndex(int a0);
};
}
