#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view; no allocation or class size implied.
class X_RuntimeRoomTracker {
public:
    X_RuntimeRoomTracker()=delete;
    X_RuntimeRoomTracker(const X_RuntimeRoomTracker&)=delete;
    X_RuntimeRoomTracker& operator=(const X_RuntimeRoomTracker&)=delete;
    ~X_RuntimeRoomTracker()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    static X_RuntimeRoomTracker * getInstance();
    bool isConstructed() const;
};
}
