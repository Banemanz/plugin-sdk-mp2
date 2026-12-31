#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_VertexBuffer {
public:
    P_VertexBuffer()=delete;
    P_VertexBuffer(const P_VertexBuffer&)=delete;
    P_VertexBuffer& operator=(const P_VertexBuffer&)=delete;
    ~P_VertexBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getVSVector1Direct(int a0, int a1) const;
    void setVSVector1Direct(int a0, int a1, float & a2);
    void setVSVector3Direct(int a0, int a1, M_Vector3Template<float> const & a2);
};
}
