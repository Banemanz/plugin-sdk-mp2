#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalModeSettings {
public:
    X_GlobalModeSettings()=delete;
    X_GlobalModeSettings(const X_GlobalModeSettings&)=delete;
    X_GlobalModeSettings& operator=(const X_GlobalModeSettings&)=delete;
    ~X_GlobalModeSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getAttractVideoInputIdleTime() const;
    bool isConstructed() const;
};
}
