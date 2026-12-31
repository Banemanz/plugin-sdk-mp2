#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBSoundIDLimits {
public:
    X_SharedDBSoundIDLimits()=delete;
    X_SharedDBSoundIDLimits(const X_SharedDBSoundIDLimits&)=delete;
    X_SharedDBSoundIDLimits& operator=(const X_SharedDBSoundIDLimits&)=delete;
    ~X_SharedDBSoundIDLimits()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
