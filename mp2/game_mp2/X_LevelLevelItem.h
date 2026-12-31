#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelLevelItem {
public:
    X_LevelLevelItem()=delete;
    X_LevelLevelItem(const X_LevelLevelItem&)=delete;
    X_LevelLevelItem& operator=(const X_LevelLevelItem&)=delete;
    ~X_LevelLevelItem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Matrix4x3Template<float> const & getMatrix() const;
    int getRoomIndex() const;
    bool isConstructed() const;
    char const * getName() const;
    char const * getSharedDBName() const;
};
}
