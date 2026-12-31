#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_Map;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelMirror {
public:
    X_LevelMirror()=delete;
    X_LevelMirror(const X_LevelMirror&)=delete;
    X_LevelMirror& operator=(const X_LevelMirror&)=delete;
    ~X_LevelMirror()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getBoundBoxMax() const;
    M_Vector3Template<float> const & getBoundBoxMin() const;
    float getBoundSphereRadius() const;
    bool getFresnel() const;
    P_Map * getMap(int a0) const;
    int getRoomIndex() const;
    bool isConstructed() const;
};
}
