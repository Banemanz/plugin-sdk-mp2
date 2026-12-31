#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_MessageLocalReceivers {
public:
    X_MessageLocalReceivers()=delete;
    X_MessageLocalReceivers(const X_MessageLocalReceivers&)=delete;
    X_MessageLocalReceivers& operator=(const X_MessageLocalReceivers&)=delete;
    ~X_MessageLocalReceivers()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
