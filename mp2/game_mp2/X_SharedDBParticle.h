#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBParticleMaterial;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBParticle {
public:
    X_SharedDBParticle()=delete;
    X_SharedDBParticle(const X_SharedDBParticle&)=delete;
    X_SharedDBParticle& operator=(const X_SharedDBParticle&)=delete;
    ~X_SharedDBParticle()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getAvailableInDetailLevels() const;
    float getForceUpdateTime() const;
    float getInvisibleTimeout() const;
    X_SharedDBParticleMaterial const * getParticleMaterial(int a0) const;
    int getParticleMaterialCount() const;
    float getStartingUpdateLength() const;
    bool isAvailableInCurrentDetailLevel() const;
    bool isConstructed() const;
    bool isInterpolationEnabled() const;
    bool isLoopingEnabled() const;
    bool isSortingEnabled() const;
    static void setParticleDetail(int a0);
    bool usesSecondaryRoomUpdate() const;
};
}
