#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBSoundSound {
public:
    X_SharedDBSoundSound()=delete;
    X_SharedDBSoundSound(const X_SharedDBSoundSound&)=delete;
    X_SharedDBSoundSound& operator=(const X_SharedDBSoundSound&)=delete;
    ~X_SharedDBSoundSound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getFalloff() const;
    bool getFrequencyScaling() const;
    float getHotspot() const;
    int getItemsToCache() const;
    float getPriority() const;
    float getRandom() const;
    float getVolume() const;
    bool is3DSound() const;
    bool isConstructed() const;
    bool isDialogue() const;
    bool isStreamed() const;
};
}
