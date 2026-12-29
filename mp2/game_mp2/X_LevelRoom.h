#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelRoom {
public:
    X_LevelRoom()=delete;
    X_LevelRoom(const X_LevelRoom&)=delete;
    X_LevelRoom& operator=(const X_LevelRoom&)=delete;
    ~X_LevelRoom()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static constexpr unsigned kVolume=0x70;
    X_LevelVolumeLighting const * getVolumeLighting() const;
    P_VirtualObject * getMesh() const;
};
}
