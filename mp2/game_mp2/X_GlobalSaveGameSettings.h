#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalSaveGameSettings {
public:
    X_GlobalSaveGameSettings()=delete;
    X_GlobalSaveGameSettings(const X_GlobalSaveGameSettings&)=delete;
    X_GlobalSaveGameSettings& operator=(const X_GlobalSaveGameSettings&)=delete;
    ~X_GlobalSaveGameSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int getScreenShotHeight() const;
    unsigned int getScreenShotWidth() const;
    bool isConstructed() const;
};
}
