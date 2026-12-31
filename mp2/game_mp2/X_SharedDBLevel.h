#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_SharedDBLevel {
public:
    X_SharedDBLevel()=delete;
    X_SharedDBLevel(const X_SharedDBLevel&)=delete;
    X_SharedDBLevel& operator=(const X_SharedDBLevel&)=delete;
    ~X_SharedDBLevel()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getAmbientColor() const;
    M_Vector3Template<float> const & getFogColor() const;
    float getFogEnd() const;
    float getFogStart() const;
    M_Vector3Template<float> const & getUpVector() const;
    bool isFoggingEnabled() const;
    int getDebrisProjectileCountInLevel() const;
    int getDebrisProjectileCountPerRoom() const;
    float getEnemyTimeBonus() const;
    M_Vector3Template<float> const & getGravity() const;
    int getHardcoreDeaths() const;
    float getHardcoreHealth() const;
    float getHardcoreTime() const;
    int getMaximumDeaths() const;
    float getMaximumHealth() const;
    float getMaximumTime() const;
    int getMinimumDeaths() const;
    float getMinimumHealth() const;
    float getMinimumTime() const;
    float getPlayTime() const;
    int getSingleLevelInitMessageCount() const;
    bool isConstructed() const;
    bool isExitLevel() const;
    bool isStartupLevel() const;
};
}
