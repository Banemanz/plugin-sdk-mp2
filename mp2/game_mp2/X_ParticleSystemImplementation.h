#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_ParticleSystem;
class X_ParticleSystemMessage_PlayAnimation;
class X_ParticleSystemImplementation {
public:
    X_ParticleSystemImplementation()=delete;
    X_ParticleSystemImplementation(const X_ParticleSystemImplementation&)=delete;
    X_ParticleSystemImplementation& operator=(const X_ParticleSystemImplementation&)=delete;
    ~X_ParticleSystemImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    X_ParticleSystem * getParticleSystemDirect(char const * a0, char const * a1);
    X_ParticleSystem * getParticleSystemDirect(X_ParticleSystemMessage_PlayAnimation const * a0);
    char const * getParticleSystemRpsFileNameDirect(char const * a0, char const * a1);
    bool isAvailableInCurrentDetailLevelDirect(char const * a0);
};
}
