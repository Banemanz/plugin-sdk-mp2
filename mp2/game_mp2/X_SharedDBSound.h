#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBSoundMaterial;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBSound {
public:
    X_SharedDBSound()=delete;
    X_SharedDBSound(const X_SharedDBSound&)=delete;
    X_SharedDBSound& operator=(const X_SharedDBSound&)=delete;
    ~X_SharedDBSound()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getID() const;
    float getProbability() const;
    X_SharedDBSoundMaterial const * getSoundMaterial(int a0) const;
    int getSoundMaterialCount() const;
    static int getSoundVariations();
    bool isConstructed() const;
    static void setSoundVariations(int a0);
};
}
