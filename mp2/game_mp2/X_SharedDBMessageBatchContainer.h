#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBMessageBatchContainer {
public:
    X_SharedDBMessageBatchContainer()=delete;
    X_SharedDBMessageBatchContainer(const X_SharedDBMessageBatchContainer&)=delete;
    X_SharedDBMessageBatchContainer& operator=(const X_SharedDBMessageBatchContainer&)=delete;
    ~X_SharedDBMessageBatchContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
