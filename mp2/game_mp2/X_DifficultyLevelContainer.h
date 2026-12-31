#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_DifficultyLevelContainer {
public:
    X_DifficultyLevelContainer()=delete;
    X_DifficultyLevelContainer(const X_DifficultyLevelContainer&)=delete;
    X_DifficultyLevelContainer& operator=(const X_DifficultyLevelContainer&)=delete;
    ~X_DifficultyLevelContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAmmoFoundMultiplier() const;
    float getAutoAimCapsuleHeightMultiplier() const;
    float getAutoAimCapsuleRadiusMultiplier() const;
    float getAutoHealHealthIncreasePerSecond() const;
    float getAutoHealLevel() const;
    float getBulletTimeGainedPerKillMultiplier() const;
    float getDeathFrequency() const;
    int getDefaultDifficultyLevel() const;
    int getDifficultyLevel() const;
    int getDifficultyLevelCount() const;
    float getDifficultyLevelDecreasePerDeath() const;
    float getDifficultyLevelIncreasePerKill() const;
    int getFrequentDeaths() const;
    float getHealthGainedFromPainkiller() const;
    float getHealthGainedImmediately() const;
    float getHealthRegenerateMultiplier() const;
    float getInitialInaccuracyMultiplier() const;
    int getSaveGameLimit() const;
    float getStableInaccuracyMultiplier() const;
    float getTimedModeEnemyTimeBonus() const;
    float getTimedModePlayTime() const;
    bool isConstructed() const;
    void setDifficultyLevel(int a0);
    void setTimedModeEnemyTimeBonus(float a0);
    void setTimedModePlayTime(float a0);
    char const * getValidGameLevelStrings() const;
};
}
