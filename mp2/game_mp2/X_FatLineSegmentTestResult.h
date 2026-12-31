#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_FatLineSegmentTestResult {
public:
    X_FatLineSegmentTestResult()=delete;
    X_FatLineSegmentTestResult(const X_FatLineSegmentTestResult&)=delete;
    X_FatLineSegmentTestResult& operator=(const X_FatLineSegmentTestResult&)=delete;
    ~X_FatLineSegmentTestResult()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getCollisionDistance() const;
    bool hasCollided() const;
    bool isConstructed() const;
    void setCollisionDistance(float a0);
    void setHasCollided(bool a0);
};
}
