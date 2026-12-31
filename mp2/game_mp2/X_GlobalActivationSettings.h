#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalActivationSettings {
public:
    X_GlobalActivationSettings()=delete;
    X_GlobalActivationSettings(const X_GlobalActivationSettings&)=delete;
    X_GlobalActivationSettings& operator=(const X_GlobalActivationSettings&)=delete;
    ~X_GlobalActivationSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getCharacterTimeout() const;
    float getDynamicObjectTimeout() const;
    bool isConstructed() const;
};
}
