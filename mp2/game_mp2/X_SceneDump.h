#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SceneDump {
public:
    X_SceneDump()=delete;
    X_SceneDump(const X_SceneDump&)=delete;
    X_SceneDump& operator=(const X_SceneDump&)=delete;
    ~X_SceneDump()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getNumberOfFramesToPrint() const;
    bool isConstructed() const;
    bool isEnabled() const;
    void setNumberOfFramesToPrint(int a0);
};
}
