#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_OverlaidModeBase {
public:
    X_OverlaidModeBase()=delete;
    X_OverlaidModeBase(const X_OverlaidModeBase&)=delete;
    X_OverlaidModeBase& operator=(const X_OverlaidModeBase&)=delete;
    ~X_OverlaidModeBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isActive() const;
    bool isConstructed() const;
};
}
