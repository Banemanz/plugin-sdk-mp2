#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelExit;
class X_LevelRuntimeRoomContainer;
class X_LevelRuntimeExit {
public:
    X_LevelRuntimeExit()=delete;
    X_LevelRuntimeExit(const X_LevelRuntimeExit&)=delete;
    X_LevelRuntimeExit& operator=(const X_LevelRuntimeExit&)=delete;
    ~X_LevelRuntimeExit()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Vector3Template<float> const & getCenter() const;
    X_LevelRuntimeRoom * getDestinationRoom() const;
    float getRadius() const;
    bool isEnabled() const;
    float getCostFromSource() const;
    float getCostToDestination() const;
    X_LevelRuntimeExit * getDestinationExit() const;
    X_LevelExit const * getLevelExit() const;
    X_LevelRuntimeExit * getTraversedFrom() const;
    bool isAIActivationEnabled() const;
    bool isConstructed() const;
    void setCostFromSource(float a0);
    void setCostToDestination(float a0);
    static void setRoomContainer(X_LevelRuntimeRoomContainer const * a0);
    void setTraversedFrom(X_LevelRuntimeExit * a0);
};
}
