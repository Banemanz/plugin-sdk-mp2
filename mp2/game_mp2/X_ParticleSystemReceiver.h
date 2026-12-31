#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ParticleSystemInterface;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_ParticleSystemReceiver {
public:
    X_ParticleSystemReceiver()=delete;
    X_ParticleSystemReceiver(const X_ParticleSystemReceiver&)=delete;
    X_ParticleSystemReceiver& operator=(const X_ParticleSystemReceiver&)=delete;
    ~X_ParticleSystemReceiver()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool areAllParticleSystemsInactive();
    bool areAllParticleSystemsInvisible() const;
    void getParticleSystemBoneOffsetDirect(char const * a0, M_Matrix4x3Template<float> & a1);
    X_ParticleSystemInterface * getParticleSystemInterface() const;
    static bool getVisualization();
    bool isConstructed() const;
    static void setVisualization(bool a0);
};
}
