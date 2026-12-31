#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelExit {
public:
    X_LevelExit()=delete;
    X_LevelExit(const X_LevelExit&)=delete;
    X_LevelExit& operator=(const X_LevelExit&)=delete;
    ~X_LevelExit()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getConvexHullVertex(int a0) const;
    int getConvexHullVertices() const;
    int getDestinationExitIndex() const;
    int getDestinationRoomIndex() const;
    M_Vector3Template<float> const & getNormal() const;
    bool isConstructed() const;
    M_Vector3Template<float> const * getConvexHullVertexArray() const;
};
}
