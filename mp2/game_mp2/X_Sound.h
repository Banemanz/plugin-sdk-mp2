#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBSoundSound;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_Sound {
public:
    X_Sound()=delete;
    X_Sound(const X_Sound&)=delete;
    X_Sound& operator=(const X_Sound&)=delete;
    ~X_Sound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getMaterialName() const;
    X_SharedDBSoundSound const * getProperties() const;
    int getSoundIndex() const;
    bool isConstructed() const;
    void setProperties(X_SharedDBSoundSound const * a0);
};
}
