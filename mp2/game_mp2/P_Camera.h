#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class P_Camera {
public:
    P_Camera()=delete;
    P_Camera(const P_Camera&)=delete;
    P_Camera& operator=(const P_Camera&)=delete;
    ~P_Camera()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void prepare();
    void setBackPlane(float a0);
    void setFOV(float a0);
    void setFrontPlane(float a0);
    void validate();
    static P_Camera * getFirstCamera();
    static P_Camera * getNextCamera();
    void setSubViewport(float a0, float a1, float a2, float a3);
    void setViewport(float a0, float a1, float a2, float a3);
    void setViewport(P_Map * a0);
    M_Matrix4Template<float> const & getProjectionMatrix() const;
    M_Matrix4Template<float> const & getViewportMatrix() const;
    static bool getForceEntireViewport();
    char const * getObjectTypeDirect() const;
    M_Vector3Template<float> const & getViewPlaneRay(float a0, float a1);
    M_Matrix4x3Template<float> const & getViewconeMatrix() const;
    M_Vector3Template<float> const & getViewportCoordinate(M_Vector3Template<float> const & a0);
    bool isSphereInsideViewVolume(M_Vector3Template<float> const & a0, float a1) const;
    static void setForceEntireViewport(bool a0);
    bool usesGuardBandClipping() const;
};
}
