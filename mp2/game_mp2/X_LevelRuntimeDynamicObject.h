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
    static constexpr unsigned kRenderVtableCellRva=0x1247d0,kDisplayObject=0x2c0,kPhysicalObject=0x2d0,kLevelDynamicMesh=0x290,kDecalObject=0x2f0;
    bool canReceiveDecals() const;
    X_LevelDynamicMesh const * getLevelDynamicMesh() const;
    X_PhysicalDynamicObject const * getPhysicalDynamicObject() const;
    P_VirtualObject * getVirtualObjectToAttachDecalsTo();
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    float getBoundRadiusDirect() const;
};
}
