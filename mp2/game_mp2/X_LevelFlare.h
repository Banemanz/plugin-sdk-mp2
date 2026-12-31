#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelFlare {
public:
    X_LevelFlare()=delete;
    X_LevelFlare(const X_LevelFlare&)=delete;
    X_LevelFlare& operator=(const X_LevelFlare&)=delete;
    ~X_LevelFlare()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Matrix4x3Template<float> const & getMatrix() const;
    int getRoomIndex() const;
    bool isConstructed() const;
    char const * getSharedDBName() const;
};
}
