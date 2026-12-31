#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_SceneState {
public:
    X_SceneState()=delete;
    X_SceneState(const X_SceneState&)=delete;
    X_SceneState& operator=(const X_SceneState&)=delete;
    ~X_SceneState()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
