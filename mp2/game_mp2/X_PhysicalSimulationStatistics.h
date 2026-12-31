#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_PhysicalSimulationStatistics {
public:
    X_PhysicalSimulationStatistics()=delete;
    X_PhysicalSimulationStatistics(const X_PhysicalSimulationStatistics&)=delete;
    X_PhysicalSimulationStatistics& operator=(const X_PhysicalSimulationStatistics&)=delete;
    ~X_PhysicalSimulationStatistics()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getDynamicGeometricRigidBodyCount() const;
    int getDynamicRigidBodyConcaveGeometryCount() const;
    int getDynamicRigidBodyCount() const;
    int getDynamicRigidBodyGeometryCount() const;
    static X_PhysicalSimulationStatistics * getInstance();
    int getStaticGeometricRigidBodyCount() const;
    int getStaticRigidBodyConcaveGeometryCount() const;
    int getStaticRigidBodyCount() const;
    int getStaticRigidBodyGeometryCount() const;
    bool isConstructed() const;
};
}
