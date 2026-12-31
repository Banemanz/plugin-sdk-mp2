#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_RigidBody;
class X_LevelRuntimeRoomContainer {
public:
    X_LevelRuntimeRoomContainer()=delete;
    X_LevelRuntimeRoomContainer(const X_LevelRuntimeRoomContainer&)=delete;
    X_LevelRuntimeRoomContainer& operator=(const X_LevelRuntimeRoomContainer&)=delete;
    ~X_LevelRuntimeRoomContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_LevelRuntimeRoom * getRoom(int a0) const;
    int getRooms() const;
    P_VirtualObject * getStaticMesh(int a0) const;
    int getStaticMeshes() const;
    X_RigidBody * getStaticMeshRigidBody(int a0) const;
    bool isConstructed() const;
};
}
