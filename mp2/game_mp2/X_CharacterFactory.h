#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_CharacterFactory {
public:
    X_CharacterFactory()=delete;
    X_CharacterFactory(const X_CharacterFactory&)=delete;
    X_CharacterFactory& operator=(const X_CharacterFactory&)=delete;
    ~X_CharacterFactory()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    unsigned int getCharacterMeshTextureSetIndex(int a0);
    bool getForceSequentialTextureSets() const;
    unsigned int getTextureSetCount(int a0) const;
    bool hasSkeletonBeenLoaded(int a0) const;
    bool hasSkinBeenLoaded(int a0) const;
    bool isConstructed() const;
    void setForceSequentialTextureSets(bool a0);
};
}
