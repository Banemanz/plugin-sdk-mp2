#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelWaypoint {
public:
    X_LevelWaypoint()=delete;
    X_LevelWaypoint(const X_LevelWaypoint&)=delete;
    X_LevelWaypoint& operator=(const X_LevelWaypoint&)=delete;
    ~X_LevelWaypoint()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getAILinkID() const;
    M_Matrix4x3Template<float> const & getMatrix() const;
    int getRoomIndex() const;
    bool isConstructed() const;
};
}
