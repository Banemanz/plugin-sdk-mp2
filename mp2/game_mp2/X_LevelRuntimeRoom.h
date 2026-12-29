#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelRuntimeRoom {
public:
    X_LevelRuntimeRoom()=delete;
    X_LevelRuntimeRoom(const X_LevelRuntimeRoom&)=delete;
    X_LevelRuntimeRoom& operator=(const X_LevelRuntimeRoom&)=delete;
    ~X_LevelRuntimeRoom()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kLevelRoom=0x14;
    X_LevelRoom const * getLevelRoom() const;
    M_Vector3Template<float> const & getBoundingBoxMax() const;
    M_Vector3Template<float> const & getBoundingBoxMin() const;
    X_ObjectInRoom * getFirstContainedObject() const;
    X_LevelRuntimeRoomContainer const * getRoomContainer() const;
    X_LevelRuntimeExit * getRuntimeExit(int a0) const;
    int getRuntimeExitCount() const;
    X_LevelRuntimeRoom * getRuntimeRoomByRoomIndex(int a0) const;
    int getRuntimeRoomCount() const;
    P_VirtualObject * getStaticMesh(int a0) const;
    int getStaticMeshCount() const;
    bool usesSkyBoxMaterial() const;
};
}
