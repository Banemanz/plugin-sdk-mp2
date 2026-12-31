#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_GlobalParticleSettings {
public:
    X_GlobalParticleSettings()=delete;
    X_GlobalParticleSettings(const X_GlobalParticleSettings&)=delete;
    X_GlobalParticleSettings& operator=(const X_GlobalParticleSettings&)=delete;
    ~X_GlobalParticleSettings()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getScaleDownFactor();
    bool isConstructed() const;
};
}
