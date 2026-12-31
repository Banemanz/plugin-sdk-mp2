#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelRuntimeRoom;
class X_LevelItemImplementation {
public:
    X_LevelItemImplementation()=delete;
    X_LevelItemImplementation(const X_LevelItemImplementation&)=delete;
    X_LevelItemImplementation& operator=(const X_LevelItemImplementation&)=delete;
    ~X_LevelItemImplementation()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    void setReferenceRoomDirect(X_LevelRuntimeRoom * a0);
};
}
