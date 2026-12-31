#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SystemMessage {
public:
    X_SystemMessage()=delete;
    X_SystemMessage(const X_SystemMessage&)=delete;
    X_SystemMessage& operator=(const X_SystemMessage&)=delete;
    ~X_SystemMessage()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isBroadcastDirect() const;
    bool isConstructed() const;
    bool isDirectlySentDirect() const;
};
}
