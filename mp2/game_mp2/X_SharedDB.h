#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_SharedDB {
public:
    X_SharedDB()=delete;
    X_SharedDB(const X_SharedDB&)=delete;
    X_SharedDB& operator=(const X_SharedDB&)=delete;
    ~X_SharedDB()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_SharedDB * getInstance();
    X_SharedDBSurfaceMaterialContainer const * getSurfaceMaterialContainer() const;
    X_SharedDBLevelContainer const * getLevelContainer() const;
};
}
