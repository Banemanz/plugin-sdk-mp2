#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBSoundSound;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBSoundMaterial {
public:
    X_SharedDBSoundMaterial()=delete;
    X_SharedDBSoundMaterial(const X_SharedDBSoundMaterial&)=delete;
    X_SharedDBSoundMaterial& operator=(const X_SharedDBSoundMaterial&)=delete;
    ~X_SharedDBSoundMaterial()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBSoundSound const * getSound(int a0) const;
    int getSoundCount() const;
    bool isConstructed() const;
    int getShuffledIndex() const;
};
}
