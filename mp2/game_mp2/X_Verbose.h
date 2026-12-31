#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_VerboseObjectInterface;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_Verbose {
public:
    X_Verbose()=delete;
    X_Verbose(const X_Verbose&)=delete;
    X_Verbose& operator=(const X_Verbose&)=delete;
    ~X_Verbose()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_VerboseObjectInterface * getVerboseObject();
    static void setVerboseObject(X_VerboseObjectInterface * a0);
};
}
