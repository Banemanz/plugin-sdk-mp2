#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RigidBody;
class X_RigidBodyLevelItem;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_PhysicalLevelItem {
public:
    X_PhysicalLevelItem()=delete;
    X_PhysicalLevelItem(const X_PhysicalLevelItem&)=delete;
    X_PhysicalLevelItem& operator=(const X_PhysicalLevelItem&)=delete;
    ~X_PhysicalLevelItem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RigidBody * getRigidBody();
    X_RigidBodyLevelItem * getRigidBodyLevelItem();
    X_RigidBodyLevelItem const * getRigidBodyLevelItem() const;
    bool isActive() const;
    bool isAddedToSimulation() const;
    bool isConstructed() const;
    bool isPenetrating() const;
    void getCurrentTransformation(M_Matrix4x3Template<float> & a0) const;
    void setAngularVelocity(M_Vector3Template<float> const & a0);
};
}
