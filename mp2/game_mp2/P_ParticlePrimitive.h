#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_ParticlePrimitive {
public:
    P_ParticlePrimitive()=delete;
    P_ParticlePrimitive(const P_ParticlePrimitive&)=delete;
    P_ParticlePrimitive& operator=(const P_ParticlePrimitive&)=delete;
    ~P_ParticlePrimitive()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Matrix4x3Template<float> const & getReferenceMatrix() const;
    void setReferenceMatrix(M_Matrix4x3Template<float> const & a0);
};
}
