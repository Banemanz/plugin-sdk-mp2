#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBSoundContainer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBSoundCategory {
public:
    X_SharedDBSoundCategory()=delete;
    X_SharedDBSoundCategory(const X_SharedDBSoundCategory&)=delete;
    X_SharedDBSoundCategory& operator=(const X_SharedDBSoundCategory&)=delete;
    ~X_SharedDBSoundCategory()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBSoundContainer const * getSoundContainer() const;
    bool isConstructed() const;
};
}
