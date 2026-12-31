#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelRuntimeDynamicObject {
public:
    X_LevelRuntimeDynamicObject()=delete;
    X_LevelRuntimeDynamicObject(const X_LevelRuntimeDynamicObject&)=delete;
    X_LevelRuntimeDynamicObject& operator=(const X_LevelRuntimeDynamicObject&)=delete;
    ~X_LevelRuntimeDynamicObject()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    // The verified render and bounds methods use the runtime secondary base, NOT the complete object.
    // Primary constructor vtable at 0x1247e4, secondary at complete +0x30 (vtable 0x1247bc).
    // The following member offsets are relative to that runtime secondary base.
    static constexpr unsigned kRuntimeBaseOffset=0x30,kPrimaryVtableRva=0x1247e4,kRuntimeVtableRva=0x1247bc;
    static constexpr unsigned kRenderVtableCellRva=0x1247d0,kDisplayObject=0x2c0,kPhysicalObject=0x2d0,kLevelDynamicMesh=0x290,kDecalObject=0x2f0;
    bool canReceiveDecals() const;
    X_LevelDynamicMesh const * getLevelDynamicMesh() const;
    X_PhysicalDynamicObject const * getPhysicalDynamicObject() const;
    P_VirtualObject * getVirtualObjectToAttachDecalsTo();
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    float getBoundRadiusDirect() const;
    bool blocksExplosion() const;
    bool explosionAffects() const;
    int getClassIDDirect() const;
    bool isConstructed() const;
    static void setDOMovedToInvalidPositionEnergyThresholdForSimulatedDOs(float a0);
    static void setDOMovedToInvalidPositionVelocityThresholdForSimulatedDOs(float a0);
};
}
