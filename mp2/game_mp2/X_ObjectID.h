#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view; no allocation or class size implied.
class X_ObjectID {
public:
    X_ObjectID()=delete;
    X_ObjectID(const X_ObjectID&)=delete;
    X_ObjectID& operator=(const X_ObjectID&)=delete;
    ~X_ObjectID()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    short getID() const;
    short getClassID() const;
    bool isInitialized() const;
};
}
