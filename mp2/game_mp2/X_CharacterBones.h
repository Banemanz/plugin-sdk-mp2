#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_CharacterBones {
public:
    X_CharacterBones()=delete;
    X_CharacterBones(const X_CharacterBones&)=delete;
    X_CharacterBones& operator=(const X_CharacterBones&)=delete;
    ~X_CharacterBones()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    bool isConstructed() const;
};
}
