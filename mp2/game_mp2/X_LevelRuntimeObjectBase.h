#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_ObjectID;
class X_LevelRuntimeRoom;
class X_LevelRuntimeObjectBase {
public:
    X_LevelRuntimeObjectBase()=delete;
    X_LevelRuntimeObjectBase(const X_LevelRuntimeObjectBase&)=delete;
    X_LevelRuntimeObjectBase& operator=(const X_LevelRuntimeObjectBase&)=delete;
    ~X_LevelRuntimeObjectBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kCurrentRoom=4;
    X_LevelRuntimeRoom * getCurrentRoom() const;
    static int getCurrentFrame();
    M_Vector3Template<float> const & getPosition() const;
    X_LevelRuntimeRoom * getSecondaryRoom(int a0) const;
    int getSecondaryRoomCount() const;
    bool isInRoom() const;
    bool isRenderedThisFrame() const;
    M_Matrix4x3Template<float> const & getTransform() const;
    bool doesntGetLit() const;
    float getBoundRadiusDirect() const;
    X_ObjectID const * getOIDDirect() const;
    bool hasBeenRendered(int a0) const;
    bool isConstructed() const;
    bool lightsOtherObjects() const;
    void lookAt(M_Vector3Template<float> const & a0);
    bool shouldBeRenderedWithAllSecondaryRooms() const;
    bool wasRenderedInLastFrame() const;
    static void setCurrentFrame(int a0);
    void setDoesntGetLit();
    void setHasBeenRendered(int a0, bool a1);
    void setLightsOtherObjects();
    void setRenderedInLastFrame();
    void setSecondaryRoomsNoChecks(X_LevelRuntimeRoom * a0);
    void setShouldBeRenderedWithAllSecondaryRooms();
};
}
