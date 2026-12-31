#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_GlobalPathSettings {
public:
    X_GlobalPathSettings()=delete;
    X_GlobalPathSettings(const X_GlobalPathSettings&)=delete;
    X_GlobalPathSettings& operator=(const X_GlobalPathSettings&)=delete;
    ~X_GlobalPathSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
