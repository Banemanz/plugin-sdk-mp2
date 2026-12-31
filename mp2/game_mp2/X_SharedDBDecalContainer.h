#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBDecalContainer {
public:
    X_SharedDBDecalContainer()=delete;
    X_SharedDBDecalContainer(const X_SharedDBDecalContainer&)=delete;
    X_SharedDBDecalContainer& operator=(const X_SharedDBDecalContainer&)=delete;
    ~X_SharedDBDecalContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
