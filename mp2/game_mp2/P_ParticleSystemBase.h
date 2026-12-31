#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_ParticleSystemBase {
public:
    P_ParticleSystemBase()=delete;
    P_ParticleSystemBase(const P_ParticleSystemBase&)=delete;
    P_ParticleSystemBase& operator=(const P_ParticleSystemBase&)=delete;
    ~P_ParticleSystemBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void beginParticleDump();
    void endParticleDump();
    int getFirstAliveParticle();
    int getNextAliveParticle(int a0);
    M_Matrix4x3Template<float> const & getReferenceMatrix() const;
    void setReferenceMatrix(M_Matrix4x3Template<float> const & a0);
};
}
