#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_LevelRuntimeFSM;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_FSMComposite {
public:
    X_FSMComposite()=delete;
    X_FSMComposite(const X_FSMComposite&)=delete;
    X_FSMComposite& operator=(const X_FSMComposite&)=delete;
    ~X_FSMComposite()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_LevelRuntimeFSM * getLevelRuntimeFSMRoot();
    float getLongestPossibleUpdate(float a0) const;
    bool isConstructed() const;
};
}
