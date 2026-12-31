#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBObligatoryIndices;
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBSkinContainer {
public:
    X_SharedDBSkinContainer()=delete;
    X_SharedDBSkinContainer(const X_SharedDBSkinContainer&)=delete;
    X_SharedDBSkinContainer& operator=(const X_SharedDBSkinContainer&)=delete;
    ~X_SharedDBSkinContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBObligatoryIndices const * getObligatoryIndices() const;
    bool isConstructed() const;
};
}
