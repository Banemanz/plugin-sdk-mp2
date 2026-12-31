#pragma once
#include "NativeTypes.h"
namespace mp2 {
class G_FColor;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_D3DLineBuffer {
public:
    P_D3DLineBuffer()=delete;
    P_D3DLineBuffer(const P_D3DLineBuffer&)=delete;
    P_D3DLineBuffer& operator=(const P_D3DLineBuffer&)=delete;
    ~P_D3DLineBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getEndAlphaDirect(int a0) const;
    float getStartAlphaDirect(int a0) const;
    bool isDeviceDependentValidatedDirect() const;
    void setEndAlphaDirect(int a0, float a1);
    void setEndDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1);
    void setEndDiffuseRGBADirect(int a0, G_FColor const & a1);
    void setEndPositionDirect(int a0, M_Vector3Template<float> const & a1);
    void setStartAlphaDirect(int a0, float a1);
    void setStartDiffuseRGBDirect(int a0, M_Vector3Template<float> const & a1);
    void setStartDiffuseRGBADirect(int a0, G_FColor const & a1);
    void setStartPositionDirect(int a0, M_Vector3Template<float> const & a1);
};
}
