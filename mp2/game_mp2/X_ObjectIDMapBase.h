#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ObjectID;
class X_ObjectIDTimer;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class X_ObjectIDMapBase {
public:
    X_ObjectIDMapBase()=delete;
    X_ObjectIDMapBase(const X_ObjectIDMapBase&)=delete;
    X_ObjectIDMapBase& operator=(const X_ObjectIDMapBase&)=delete;
    ~X_ObjectIDMapBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static bool getClassID(int & a0, char const * a1);
    static char const * getClassName(int a0);
    static bool getObjectID(X_ObjectID & a0, char const * a1);
    static X_ObjectIDTimer * getObjectIDTimer();
    static bool isValidClassID(int a0);
    static void setObjectIDTimer(X_ObjectIDTimer * a0);
};
}
