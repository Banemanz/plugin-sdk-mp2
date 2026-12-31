#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_Message {
public:
    X_Message()=delete;
    X_Message(const X_Message&)=delete;
    X_Message& operator=(const X_Message&)=delete;
    ~X_Message()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isBroadcastDirect() const;
    bool isConstructed() const;
    bool isDirectlySentDirect() const;
};
}
