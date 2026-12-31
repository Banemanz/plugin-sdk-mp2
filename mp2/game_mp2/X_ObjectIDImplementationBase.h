#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ObjectIDArray;
class X_ObjectIDTimer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_ObjectID;
class X_ObjectIDImplementationBase {
public:
    X_ObjectIDImplementationBase()=delete;
    X_ObjectIDImplementationBase(const X_ObjectIDImplementationBase&)=delete;
    X_ObjectIDImplementationBase& operator=(const X_ObjectIDImplementationBase&)=delete;
    ~X_ObjectIDImplementationBase()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_ObjectIDArray * getObjectIDArray(int a0);
    static X_ObjectIDTimer * getObjectIDTimer();
    static int getTotalClassIDCount();
    static bool isValidClassID(int a0);
    static bool getClassID(int & a0, char const * a1);
    static char const * getClassName(int a0);
    static bool getObjectID(X_ObjectID & a0, char const * a1);
    static void setObjectIDTimer(X_ObjectIDTimer * a0);
};
}
