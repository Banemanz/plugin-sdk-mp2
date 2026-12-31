#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_SharedDBAnimationContainer;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_SharedDBCameraPath {
public:
    X_SharedDBCameraPath()=delete;
    X_SharedDBCameraPath(const X_SharedDBCameraPath&)=delete;
    X_SharedDBCameraPath& operator=(const X_SharedDBCameraPath&)=delete;
    ~X_SharedDBCameraPath()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_SharedDBAnimationContainer const * getAnimationContainer() const;
    int getExitMessageCount() const;
    float getFadeInTime() const;
    float getFadeOutTime() const;
    float getFalloff() const;
    float getHotspot() const;
    bool isAbortable() const;
    bool isConstructed() const;
    bool isSkippable() const;
    bool usesGameTime() const;
};
}
