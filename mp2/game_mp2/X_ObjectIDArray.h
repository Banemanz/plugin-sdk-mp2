#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_ObjectID;
class X_ObjectIDArray {
public:
    X_ObjectIDArray()=delete;
    X_ObjectIDArray(const X_ObjectIDArray&)=delete;
    X_ObjectIDArray& operator=(const X_ObjectIDArray&)=delete;
    ~X_ObjectIDArray()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    float getTimeout() const;
    int getUsedIDsCount() const;
    bool isValidID(int a0);
    char const * getObjectName(X_ObjectID const & a0);
    void setObjectName(X_ObjectID const & a0, char const * a1);
    void setTimeout(float a0);
};
}
