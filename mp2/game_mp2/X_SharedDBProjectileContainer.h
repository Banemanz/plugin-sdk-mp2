#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBProjectileContainer {
public:
    X_SharedDBProjectileContainer()=delete;
    X_SharedDBProjectileContainer(const X_SharedDBProjectileContainer&)=delete;
    X_SharedDBProjectileContainer& operator=(const X_SharedDBProjectileContainer&)=delete;
    ~X_SharedDBProjectileContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
