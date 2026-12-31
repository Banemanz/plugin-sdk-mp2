#pragma once
#include "NativeTypes.h"
namespace mp2 {
class PS_RTSystem;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class PS_ParticleSystem {
public:
    PS_ParticleSystem()=delete;
    PS_ParticleSystem(const PS_ParticleSystem&)=delete;
    PS_ParticleSystem& operator=(const PS_ParticleSystem&)=delete;
    ~PS_ParticleSystem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    PS_RTSystem * accessRTSystem();
    bool areEmissionsStopped() const;
    float getGravity() const;
    void getKillBoxVectors(M_Vector3Template<float> & a0, M_Vector3Template<float> & a1);
    void getKillRadius(float & a0);
    float getLastUpdateEmissionLength() const;
    float getMinimumTotalEmissionLength() const;
    void getParentVelocityVector(M_Vector3Template<float> & a0);
    void getPositionDifferenceVector(M_Vector3Template<float> & a0);
    M_Matrix4x3Template<float> const & getReferenceSpace() const;
    static float getScaleDownFactor();
    bool hasActiveLights() const;
    bool isActive() const;
    bool isEmitting() const;
    bool isPaused() const;
    void setGravity(float a0);
    void setLightsAttenuation(M_Vector3Template<float> const & a0);
    void setLightsCollisionGroup(int a0);
    void setManualUpdate(bool a0);
    void setParentVelocityVector(M_Vector3Template<float> & a0);
    void setPause(bool a0);
    void setReferenceSpace(M_Matrix4x3Template<float> const & a0);
    static void setScaleDownFactor(float a0);
};
}
