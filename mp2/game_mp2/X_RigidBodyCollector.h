#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_RigidBodyCollector {
public:
    X_RigidBodyCollector()=delete;
    X_RigidBodyCollector(const X_RigidBodyCollector&)=delete;
    X_RigidBodyCollector& operator=(const X_RigidBodyCollector&)=delete;
    ~X_RigidBodyCollector()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
