#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_RigidBodyCollector;
class X_PhysicalSimulation {
public:
    X_PhysicalSimulation()=delete;
    X_PhysicalSimulation(const X_PhysicalSimulation&)=delete;
    X_PhysicalSimulation& operator=(const X_PhysicalSimulation&)=delete;
    ~X_PhysicalSimulation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getGravity() const;
    static X_PhysicalSimulation * getInstance();
    float getMaxStep() const;
    float getMinStep() const;
    float getTolerance() const;
    bool isConstructed() const;
    X_RigidBodyCollector * getArbitraryRigidBodyCollector() const;
};
}
