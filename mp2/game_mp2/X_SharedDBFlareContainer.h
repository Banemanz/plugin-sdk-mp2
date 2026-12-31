#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBFlareContainer {
public:
    X_SharedDBFlareContainer()=delete;
    X_SharedDBFlareContainer(const X_SharedDBFlareContainer&)=delete;
    X_SharedDBFlareContainer& operator=(const X_SharedDBFlareContainer&)=delete;
    ~X_SharedDBFlareContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
