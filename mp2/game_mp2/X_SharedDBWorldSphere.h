#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBWorldSphere {
public:
    X_SharedDBWorldSphere()=delete;
    X_SharedDBWorldSphere(const X_SharedDBWorldSphere&)=delete;
    X_SharedDBWorldSphere& operator=(const X_SharedDBWorldSphere&)=delete;
    ~X_SharedDBWorldSphere()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
