#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_TimeUpdate;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_LaggedMessage {
public:
    X_LaggedMessage()=delete;
    X_LaggedMessage(const X_LaggedMessage&)=delete;
    X_LaggedMessage& operator=(const X_LaggedMessage&)=delete;
    ~X_LaggedMessage()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_TimeUpdate const & getMessageLag() const;
    bool isConstructed() const;
    void setMessageLag(X_TimeUpdate const & a0);
};
}
