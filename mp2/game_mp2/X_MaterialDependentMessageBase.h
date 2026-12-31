#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_MaterialDependentMessageBase {
public:
    X_MaterialDependentMessageBase()=delete;
    X_MaterialDependentMessageBase(const X_MaterialDependentMessageBase&)=delete;
    X_MaterialDependentMessageBase& operator=(const X_MaterialDependentMessageBase&)=delete;
    ~X_MaterialDependentMessageBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    char const * getMaterialName() const;
    bool isConstructed() const;
    void setMaterialName(char const * a0);
};
}
