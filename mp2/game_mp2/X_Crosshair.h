#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_BaseObject;
class P_Camera;
class X_Crosshair {
public:
    X_Crosshair()=delete;
    X_Crosshair(const X_Crosshair&)=delete;
    X_Crosshair& operator=(const X_Crosshair&)=delete;
    ~X_Crosshair()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static bool getCameraPathRunning();
    float getCastLength() const;
    int getClassIDDirect() const;
    static int getMenuCrosshairIndex();
    bool hittingBones() const;
    bool isConstructed() const;
    static void setMenuCrosshairIndex(int a0);
    void setShowCrosshair(bool a0);
    void setSniperZoomOn(bool a0);
    void setWeaponUsesCrosshair(bool a0);
    bool showCrosshair() const;
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    static void setCameraPathRunning(bool a0);
};
}
