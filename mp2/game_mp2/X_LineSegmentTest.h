#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LineSegment;
class X_RigidBody;
class X_LineSegmentTest {
public:
    X_LineSegmentTest()=delete;
    X_LineSegmentTest(const X_LineSegmentTest&)=delete;
    X_LineSegmentTest& operator=(const X_LineSegmentTest&)=delete;
    ~X_LineSegmentTest()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_LineSegmentTest * getInstance();
    void findClosestPointOfCollision(X_LineSegmentTestResult * a0, X_LineSegment const & a1, unsigned int a2, unsigned int a3, X_RigidBody const * a4, X_RigidBody const * a5);
    bool hasLineOfSight(X_LineSegment const & a0, unsigned int a1, unsigned int a2, X_RigidBody const * a3, X_RigidBody const * a4);
    bool isConstructed() const;
};
}
