#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_DangerListener;
class X_LevelRuntimeRoom;
class X_DangerImplementation {
public:
    X_DangerImplementation()=delete;
    X_DangerImplementation(const X_DangerImplementation&)=delete;
    X_DangerImplementation& operator=(const X_DangerImplementation&)=delete;
    ~X_DangerImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    bool getClosestDangerDirect(M_Vector3Template<float> const & a0, M_Vector3Template<float> & a1, bool & a2, float & a3) const;
    bool isInDangerDirect(X_LevelRuntimeRoom * a0, M_Vector3Template<float> const & a1) const;
    bool isSafeLineDirect(X_LevelRuntimeRoom * a0, M_Vector3Template<float> const & a1, M_Vector3Template<float> const & a2, bool a3) const;
    void setDangerListenerDirect(X_DangerListener * a0);
};
}
