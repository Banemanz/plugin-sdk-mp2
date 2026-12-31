#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Camera;
class P_DirectionalLight {
public:
    P_DirectionalLight()=delete;
    P_DirectionalLight(const P_DirectionalLight&)=delete;
    P_DirectionalLight& operator=(const P_DirectionalLight&)=delete;
    ~P_DirectionalLight()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVtableRva=0x431bc,kLocalDirection=0x148;
    void setDirection(float a0, float a1, float a2);
    char const * getObjectTypeDirect() const;
    bool isInsideViewVolumeDirect(P_Camera * a0);
    void setDirection(M_Vector3Template<float> const & a0);
};
}
