#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ObjectID;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_ModeSwitch {
public:
    X_ModeSwitch()=delete;
    X_ModeSwitch(const X_ModeSwitch&)=delete;
    X_ModeSwitch& operator=(const X_ModeSwitch&)=delete;
    ~X_ModeSwitch()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_ObjectID const * getObjectID() const;
    bool isConstructed() const;
    void setFocus();
};
}
