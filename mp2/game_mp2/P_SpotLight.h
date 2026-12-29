#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_SpotLight {
public:
    P_SpotLight()=delete;
    P_SpotLight(const P_SpotLight&)=delete;
    P_SpotLight& operator=(const P_SpotLight&)=delete;
    ~P_SpotLight()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVtableRva=0x4337c,kLocalDirection=0x148,kAttenuation=0x154,kRange=0x160,kHotspot=0x164,kFalloff=0x168;
    void setFalloffRange(float a0);
};
}
