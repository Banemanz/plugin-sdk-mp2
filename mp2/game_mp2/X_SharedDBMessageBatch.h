#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SharedDBMessageBatch {
public:
    X_SharedDBMessageBatch()=delete;
    X_SharedDBMessageBatch(const X_SharedDBMessageBatch&)=delete;
    X_SharedDBMessageBatch& operator=(const X_SharedDBMessageBatch&)=delete;
    ~X_SharedDBMessageBatch()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getMessageCount() const;
    bool isConstructed() const;
};
}
