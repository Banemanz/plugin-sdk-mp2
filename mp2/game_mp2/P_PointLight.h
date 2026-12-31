#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Camera;
class P_PointLight {
public:
    P_PointLight()=delete;
    P_PointLight(const P_PointLight&)=delete;
    P_PointLight& operator=(const P_PointLight&)=delete;
    ~P_PointLight()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVtableRva=0x432a4,kRange=0x148,kAttenuation=0x14c;
    float getFalloffRange() const;
    void setFalloffRange(float a0);
    M_Vector3Template<float> const & getAttenuation() const;
    float getBoundingRadiusDirect();
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    void setFalloffCurve(M_Vector3Template<float> const & a0);
};
}
