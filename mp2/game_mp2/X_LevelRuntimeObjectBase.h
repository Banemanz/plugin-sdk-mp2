#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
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
};
}
