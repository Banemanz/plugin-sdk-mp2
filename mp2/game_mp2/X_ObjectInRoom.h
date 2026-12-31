#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_ObjectInRoom {
public:
    X_ObjectInRoom()=delete;
    X_ObjectInRoom(const X_ObjectInRoom&)=delete;
    X_ObjectInRoom& operator=(const X_ObjectInRoom&)=delete;
    ~X_ObjectInRoom()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_ObjectInRoom * getNextObjectInRoom() const;
    X_LevelRuntimeObjectBase * getParentObject() const;
    X_LevelRuntimeRoom * getParentRoom() const;
    X_ObjectInRoom * getPreviousObjectInRoom() const;
    bool isLinked() const;
};
}
