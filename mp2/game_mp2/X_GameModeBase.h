#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_GameModeBase {
public:
    X_GameModeBase()=delete;
    X_GameModeBase(const X_GameModeBase&)=delete;
    X_GameModeBase& operator=(const X_GameModeBase&)=delete;
    ~X_GameModeBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
