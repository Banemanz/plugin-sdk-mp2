#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelRuntimeCamera {
public:
    X_LevelRuntimeCamera()=delete;
    X_LevelRuntimeCamera(const X_LevelRuntimeCamera&)=delete;
    X_LevelRuntimeCamera& operator=(const X_LevelRuntimeCamera&)=delete;
    ~X_LevelRuntimeCamera()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getBackPlaneDistance() const;
    P_Camera * getCamera();
    float getFOV() const;
    P_Scene * getFirstSceneToRender();
    float getFrontPlaneDistance() const;
    P_Scene * getNextSceneToRender();
    void setFOV(float a0);
};
}
