#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalStartupSettings {
public:
    X_GlobalStartupSettings()=delete;
    X_GlobalStartupSettings(const X_GlobalStartupSettings&)=delete;
    X_GlobalStartupSettings& operator=(const X_GlobalStartupSettings&)=delete;
    ~X_GlobalStartupSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getNonDialogueSoundVolume() const;
    bool isConstructed() const;
};
}
