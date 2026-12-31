#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_InputReaderInterface;
class X_CharacterInput {
public:
    X_CharacterInput()=delete;
    X_CharacterInput(const X_CharacterInput&)=delete;
    X_CharacterInput& operator=(const X_CharacterInput&)=delete;
    ~X_CharacterInput()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_InputReaderInterface * getInputReaderInterface() const;
    bool isConstructed() const;
    void setInputReaderInterface(X_InputReaderInterface * a0);
};
}
