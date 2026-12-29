#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_Level {
public:
    X_Level()=delete;
    X_Level(const X_Level&)=delete;
    X_Level& operator=(const X_Level&)=delete;
    ~X_Level()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_LevelDynamicMesh const * getDynamicMesh(int a0) const;
    int getDynamicMeshCount() const;
    X_LevelPointLight const * getPointLight(int a0) const;
    int getPointLightCount() const;
    X_LevelRoom const * getRoom(int a0) const;
    int getRoomCount() const;
};
}
