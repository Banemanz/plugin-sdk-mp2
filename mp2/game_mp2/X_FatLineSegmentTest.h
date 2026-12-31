#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_FatLineSegmentTestResult;
class X_FatRaycastCollisionHandler;
class X_LineSegment;
class X_RigidBody;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_FatLineSegmentTest {
public:
    X_FatLineSegmentTest()=delete;
    X_FatLineSegmentTest(const X_FatLineSegmentTest&)=delete;
    X_FatLineSegmentTest& operator=(const X_FatLineSegmentTest&)=delete;
    ~X_FatLineSegmentTest()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    void findAllCollisions(X_FatRaycastCollisionHandler * a0, X_LineSegment const & a1, float a2, unsigned int a3, X_RigidBody const * a4);
    void findClosestPointOfCollision(X_FatLineSegmentTestResult * a0, X_LineSegment const & a1, float a2, unsigned int a3, unsigned int a4, X_RigidBody const * a5);
    static X_FatLineSegmentTest * getInstance();
    bool hasFatLineOfSight(X_LineSegment const & a0, float a1, unsigned int a2, unsigned int a3, X_RigidBody const * a4);
    bool isConstructed() const;
};
}
