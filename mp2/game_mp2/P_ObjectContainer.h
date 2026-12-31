#pragma once
#include "NativeTypes.h"
namespace mp2 {
class P_BaseObject;
// Borrowed native view; ABI only, not lifecycle or argument validation.
class P_ObjectContainer {
public:
    P_ObjectContainer()=delete;
    P_ObjectContainer(const P_ObjectContainer&)=delete;
    P_ObjectContainer& operator=(const P_ObjectContainer&)=delete;
    ~P_ObjectContainer()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    P_BaseObject * getFirstChild();
    P_BaseObject * getFirstPrefixChild();
    P_BaseObject * getLastChild();
    P_BaseObject * getNextChild(P_BaseObject * a0);
    P_BaseObject * getNextPrefixChild();
    P_BaseObject * getPreviousChild(P_BaseObject * a0);
};
}
