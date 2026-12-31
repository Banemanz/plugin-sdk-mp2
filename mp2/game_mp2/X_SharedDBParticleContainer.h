#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBParticleContainer {
public:
    X_SharedDBParticleContainer()=delete;
    X_SharedDBParticleContainer(const X_SharedDBParticleContainer&)=delete;
    X_SharedDBParticleContainer& operator=(const X_SharedDBParticleContainer&)=delete;
    ~X_SharedDBParticleContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
