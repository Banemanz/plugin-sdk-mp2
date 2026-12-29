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
};
}
