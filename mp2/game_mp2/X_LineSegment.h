#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view; do not allocate, destroy, or infer native size.
class X_LineSegment {
public:
    X_LineSegment()=delete;
    X_LineSegment(const X_LineSegment&)=delete;
    X_LineSegment& operator=(const X_LineSegment&)=delete;
    ~X_LineSegment()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getDirection() const;
    M_Vector3Template<float> const & getEnd() const;
    float getLength() const;
    M_Vector3Template<float> const & getStart() const;
    bool isConstructed() const;
    float getDistance(X_LineSegment const & a0) const;
};
}
