#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalGameModeSettings {
public:
    X_GlobalGameModeSettings()=delete;
    X_GlobalGameModeSettings(const X_GlobalGameModeSettings&)=delete;
    X_GlobalGameModeSettings& operator=(const X_GlobalGameModeSettings&)=delete;
    ~X_GlobalGameModeSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeInTimeFromGraphicNovelMode() const;
    float getFadeOutTimeToGraphicNovelMode() const;
    float getMaximumSubtitleShowTime() const;
    float getPhysicalUpdateOnLevelLoad() const;
    int getShowBulletTimeTipIfUsedLessThan() const;
    int getShowShootDodgeTipIfUsedLessThan() const;
    float getTimedModeBeepInterval() const;
    float getTimedModeBeepTime() const;
    bool isConstructed() const;
};
}
