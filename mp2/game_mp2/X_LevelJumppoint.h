#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelJumppoint {
public:
    X_LevelJumppoint()=delete;
    X_LevelJumppoint(const X_LevelJumppoint&)=delete;
    X_LevelJumppoint& operator=(const X_LevelJumppoint&)=delete;
    ~X_LevelJumppoint()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Matrix4x3Template<float> const & getMatrix() const;
    int getRoomIndex() const;
    bool isConstructed() const;
};
}
