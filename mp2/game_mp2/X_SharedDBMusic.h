#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBMusic {
public:
    X_SharedDBMusic()=delete;
    X_SharedDBMusic(const X_SharedDBMusic&)=delete;
    X_SharedDBMusic& operator=(const X_SharedDBMusic&)=delete;
    ~X_SharedDBMusic()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFadeInTime() const;
    bool getLooping() const;
    float getVolume() const;
    bool isConstructed() const;
};
}
