#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_MessageQueueVerbose;
class X_MessageQueue {
public:
    X_MessageQueue()=delete;
    X_MessageQueue(const X_MessageQueue&)=delete;
    X_MessageQueue& operator=(const X_MessageQueue&)=delete;
    ~X_MessageQueue()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static int getRegisteredMessagesCount();
    static bool hasMessageVerboseFilter(int a0);
    static void addMessageVerboseFilter(int a0);
    static void removeAllMessageVerboseFilters();
    static void setMessageMapObject(X_MessageQueueVerbose * a0);
    static void setPostedMessagesObject(X_MessageQueueVerbose * a0);
    static void setSentMessagesObject(X_MessageQueueVerbose * a0);
    static void setWarningsObject(X_MessageQueueVerbose * a0);
};
}
