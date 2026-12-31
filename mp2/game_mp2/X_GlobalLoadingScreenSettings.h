#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalLoadingScreenSettings {
public:
    X_GlobalLoadingScreenSettings()=delete;
    X_GlobalLoadingScreenSettings(const X_GlobalLoadingScreenSettings&)=delete;
    X_GlobalLoadingScreenSettings& operator=(const X_GlobalLoadingScreenSettings&)=delete;
    ~X_GlobalLoadingScreenSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getProgressBarHeight() const;
    float getProgressBarScreenX() const;
    float getProgressBarScreenY() const;
    float getProgressBarWidth() const;
    bool isConstructed() const;
};
}
