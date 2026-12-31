#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBLevelContainer {
public:
    X_SharedDBLevelContainer()=delete;
    X_SharedDBLevelContainer(const X_SharedDBLevelContainer&)=delete;
    X_SharedDBLevelContainer& operator=(const X_SharedDBLevelContainer&)=delete;
    ~X_SharedDBLevelContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
    static bool isDemoVersion();
    static void setDemoVersion(bool a0);
};
}
