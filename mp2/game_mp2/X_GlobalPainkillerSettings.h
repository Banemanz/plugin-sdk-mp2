#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GlobalPainkillerSettings {
public:
    X_GlobalPainkillerSettings()=delete;
    X_GlobalPainkillerSettings(const X_GlobalPainkillerSettings&)=delete;
    X_GlobalPainkillerSettings& operator=(const X_GlobalPainkillerSettings&)=delete;
    ~X_GlobalPainkillerSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
