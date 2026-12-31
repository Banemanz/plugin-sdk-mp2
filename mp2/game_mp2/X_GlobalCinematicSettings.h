#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalCinematicSettings {
public:
    X_GlobalCinematicSettings()=delete;
    X_GlobalCinematicSettings(const X_GlobalCinematicSettings&)=delete;
    X_GlobalCinematicSettings& operator=(const X_GlobalCinematicSettings&)=delete;
    ~X_GlobalCinematicSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float get2DSoundMinimumPitchMultiplier() const;
    float get3DSoundMinimumPitchMultiplier() const;
    float getMusicMinimumPitchMultiplier() const;
    float getSkipEstimateLength() const;
    float getSkipStartBlock() const;
    float getWideScreenMultiplier() const;
    bool isConstructed() const;
};
}
