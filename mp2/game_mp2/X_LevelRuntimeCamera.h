#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class G_FColor;
class S_Listener;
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
    S_Listener * getListener();
    float getMinBackPlaneDistance() const;
    bool isConstructed() const;
    static bool isDebugShapeDrawing();
    static bool isDrawOrigin();
    static bool isDumpRenderedObjects();
    static bool isOutlineDrawing();
    static bool isOverdrawDrawing();
    static bool isRemoveDebugShapes();
    static void setDebugShapeDrawing(bool a0);
    static void setDrawOrigin(bool a0);
    static void setDrawOutlines(bool a0);
    static void setDrawOverdraw(bool a0);
    static void setDumpRenderedObjects(bool a0);
    void setFogColor(G_FColor const & a0);
    void setFogEnd(float a0);
    void setFogStart(float a0);
    void setFrontPlaneDistance(float a0);
    void setMinBackPlaneDistance(float a0);
    static void setRemoveDebugShapes(bool a0);
};
}
