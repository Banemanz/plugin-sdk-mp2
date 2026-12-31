#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBWorldSphereContainer {
public:
    X_SharedDBWorldSphereContainer()=delete;
    X_SharedDBWorldSphereContainer(const X_SharedDBWorldSphereContainer&)=delete;
    X_SharedDBWorldSphereContainer& operator=(const X_SharedDBWorldSphereContainer&)=delete;
    ~X_SharedDBWorldSphereContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
