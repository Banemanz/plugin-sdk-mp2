#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_FSMCompositeData {
public:
    X_FSMCompositeData()=delete;
    X_FSMCompositeData(const X_FSMCompositeData&)=delete;
    X_FSMCompositeData& operator=(const X_FSMCompositeData&)=delete;
    ~X_FSMCompositeData()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static float getActivationTimeout();
    float getTimeout() const;
    bool hasActiveDOsUnderPhysicalSimulation() const;
    bool hasActiveTimers() const;
    bool isActive() const;
    bool isConstructed() const;
    bool isForceUpdating() const;
    bool isMoving() const;
    bool isPositionValid() const;
    bool isVisible() const;
    static void setActivationTimeout(float a0);
    void setActiveTimers(bool a0);
    void setForceUpdate(bool a0);
    void setHasActiveDOsUnderPhysicalSimulation(bool a0);
    void setMoving(bool a0);
    void setNeedsPhysicsUpdate(bool a0);
    void setPositionValid(bool a0);
    void setVisible(bool a0);
};
}
