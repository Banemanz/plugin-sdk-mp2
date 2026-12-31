#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBSoundEnvironment {
public:
    X_SharedDBSoundEnvironment()=delete;
    X_SharedDBSoundEnvironment(const X_SharedDBSoundEnvironment&)=delete;
    X_SharedDBSoundEnvironment& operator=(const X_SharedDBSoundEnvironment&)=delete;
    ~X_SharedDBSoundEnvironment()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getValue(int a0) const;
    int getValueCount() const;
    bool isConstructed() const;
};
}
