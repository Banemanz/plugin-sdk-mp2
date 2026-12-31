#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_StatisticsMode {
public:
    X_StatisticsMode()=delete;
    X_StatisticsMode(const X_StatisticsMode&)=delete;
    X_StatisticsMode& operator=(const X_StatisticsMode&)=delete;
    ~X_StatisticsMode()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeInTimeDirect() const;
    float getFadeOutTimeDirect() const;
    bool isConstructed() const;
};
}
