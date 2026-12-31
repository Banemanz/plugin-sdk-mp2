#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_PhysicalTrigger;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelRuntimeTrigger {
public:
    X_LevelRuntimeTrigger()=delete;
    X_LevelRuntimeTrigger(const X_LevelRuntimeTrigger&)=delete;
    X_LevelRuntimeTrigger& operator=(const X_LevelRuntimeTrigger&)=delete;
    ~X_LevelRuntimeTrigger()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getClassIDDirect() const;
    X_PhysicalTrigger const * getPhysicalTrigger() const;
    int getUseAnimationIndex() const;
    bool isConstructed() const;
    bool isTriggerJustEnabled() const;
    void setTriggerJustEnabled(bool a0);
};
}
