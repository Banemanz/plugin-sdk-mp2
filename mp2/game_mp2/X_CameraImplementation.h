#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_LevelRuntimeRoom;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_CameraImplementation {
public:
    X_CameraImplementation()=delete;
    X_CameraImplementation(const X_CameraImplementation&)=delete;
    X_CameraImplementation& operator=(const X_CameraImplementation&)=delete;
    ~X_CameraImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getCameraStartPositionDirect() const;
    float getCurrentFadeRatioDirect() const;
    M_Matrix4x3Template<float> const & getCurrentMatrixDirect() const;
    X_LevelRuntimeRoom * getCurrentRoomDirect() const;
    M_Vector3Template<float> const & getParentPositionDirect() const;
    X_LevelRuntimeRoom * getParentRoomDirect() const;
    M_Vector3Template<float> const & getPositionDeltaDirect() const;
    bool isAbsolutePathActiveDirect() const;
    bool isAttachedToDODirect() const;
    bool isCameraPathActiveDirect() const;
    bool isConstructed() const;
    bool isInPlaceAnimationActiveDirect() const;
    bool isParentedPathActiveDirect() const;
    bool isSkippableDirect() const;
    bool parentedToPlayerDirect() const;
    void getParentTransformDirect(M_Matrix4x3Template<float> & a0) const;
    void getScaledPositionDeltaDirect(M_Vector3Template<float> & a0, M_Vector3Template<float> const & a1) const;
    void setBulletTimePeakDirect(bool a0);
};
}
