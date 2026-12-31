#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_D3DParticleBuffer {
public:
    P_D3DParticleBuffer()=delete;
    P_D3DParticleBuffer(const P_D3DParticleBuffer&)=delete;
    P_D3DParticleBuffer& operator=(const P_D3DParticleBuffer&)=delete;
    ~P_D3DParticleBuffer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isDeviceDependentValidatedDirect() const;
};
}
