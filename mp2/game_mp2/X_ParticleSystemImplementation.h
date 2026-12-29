#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_ParticleSystemImplementation {
public:
    X_ParticleSystemImplementation()=delete;
    X_ParticleSystemImplementation(const X_ParticleSystemImplementation&)=delete;
    X_ParticleSystemImplementation& operator=(const X_ParticleSystemImplementation&)=delete;
    ~X_ParticleSystemImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
