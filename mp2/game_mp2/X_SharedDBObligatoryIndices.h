#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_SharedDBObligatoryIndices {
public:
    X_SharedDBObligatoryIndices()=delete;
    X_SharedDBObligatoryIndices(const X_SharedDBObligatoryIndices&)=delete;
    X_SharedDBObligatoryIndices& operator=(const X_SharedDBObligatoryIndices&)=delete;
    ~X_SharedDBObligatoryIndices()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getIndex(int a0) const;
    int getIndexCount() const;
    bool isConstructed() const;
};
}
