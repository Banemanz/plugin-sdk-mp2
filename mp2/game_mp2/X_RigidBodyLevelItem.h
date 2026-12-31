#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_CollisionListener;
class X_RuntimeLevelItemBase;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_RigidBodyLevelItem {
public:
    X_RigidBodyLevelItem()=delete;
    X_RigidBodyLevelItem(const X_RigidBodyLevelItem&)=delete;
    X_RigidBodyLevelItem& operator=(const X_RigidBodyLevelItem&)=delete;
    ~X_RigidBodyLevelItem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_CollisionListener * getCollisionListener();
    X_RuntimeLevelItemBase * getRuntimeLevelItemBase();
    X_RuntimeLevelItemBase const * getRuntimeLevelItemBase() const;
    bool isConstructed() const;
    bool isDynamicDirect() const;
    bool isGeometricDirect() const;
};
}
