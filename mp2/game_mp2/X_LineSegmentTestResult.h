#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LineSegmentTestResult {
public:
    X_LineSegmentTestResult()=delete;
    X_LineSegmentTestResult(const X_LineSegmentTestResult&)=delete;
    X_LineSegmentTestResult& operator=(const X_LineSegmentTestResult&)=delete;
    ~X_LineSegmentTestResult()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getSurfaceMaterialIndex() const;
    bool hasCollided() const;
};
}
