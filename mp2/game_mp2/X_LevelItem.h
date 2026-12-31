#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ObjectID;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_LevelItem {
public:
    X_LevelItem()=delete;
    X_LevelItem(const X_LevelItem&)=delete;
    X_LevelItem& operator=(const X_LevelItem&)=delete;
    ~X_LevelItem()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_ObjectID const & getObjectID() const;
};
}
