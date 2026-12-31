#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_RuntimeRoomBase;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_RigidBodyRoom {
public:
    X_RigidBodyRoom()=delete;
    X_RigidBodyRoom(const X_RigidBodyRoom&)=delete;
    X_RigidBodyRoom& operator=(const X_RigidBodyRoom&)=delete;
    ~X_RigidBodyRoom()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_RuntimeRoomBase * getRuntimeRoomBase();
    X_RuntimeRoomBase const * getRuntimeRoomBase() const;
    bool isConstructed() const;
    bool isDynamicDirect() const;
    bool isGeometricDirect() const;
    void setRuntimeRoomBase(X_RuntimeRoomBase * a0);
};
}
