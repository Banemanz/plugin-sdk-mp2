#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBLevelItemContainer {
public:
    X_SharedDBLevelItemContainer()=delete;
    X_SharedDBLevelItemContainer(const X_SharedDBLevelItemContainer&)=delete;
    X_SharedDBLevelItemContainer& operator=(const X_SharedDBLevelItemContainer&)=delete;
    ~X_SharedDBLevelItemContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
