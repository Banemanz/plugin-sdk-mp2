#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBParticleMaterial {
public:
    X_SharedDBParticleMaterial()=delete;
    X_SharedDBParticleMaterial(const X_SharedDBParticleMaterial&)=delete;
    X_SharedDBParticleMaterial& operator=(const X_SharedDBParticleMaterial&)=delete;
    ~X_SharedDBParticleMaterial()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getItemsToCache() const;
    bool isConstructed() const;
};
}
