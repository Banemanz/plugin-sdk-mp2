#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_DebugCapsule;
class X_DebugLine;
class X_DebugSphere;
class X_DebugText;
class X_LevelRuntimeObjectBase;
class X_SharedDBSoundEnvironment;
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
    float getBoundingSphereRadius() const;
    X_DebugCapsule const & getDebugCapsule(int a0) const;
    int getDebugCapsuleCount() const;
    X_DebugLine const & getDebugLine(int a0) const;
    int getDebugLineCount() const;
    X_DebugSphere const & getDebugSphere(int a0) const;
    int getDebugSphereCount() const;
    X_DebugText & getDebugText(int a0);
    int getDebugTextCount() const;
    static bool getDebugVisualization();
    X_LevelRuntimeObjectBase * getNextContainedObject() const;
    X_SharedDBSoundEnvironment const * getSoundEnvironment() const;
    bool getVisitedFlag() const;
    bool isConnectedTo(X_LevelRuntimeRoom * a0) const;
    bool isConstructed() const;
    bool isInsideBoundingBox(M_Vector3Template<float> const & a0) const;
    static void setDebugVisualization(bool a0);
    void setSoundEnvironment(X_SharedDBSoundEnvironment const * a0);
    void setVisitedFlag(bool a0);
};
}
