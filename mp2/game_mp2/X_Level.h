#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native object view. No native size, inheritance or allocation implied.
class X_LevelEnemy;
class X_LevelExit;
class X_LevelFSM;
class X_LevelFlare;
class X_LevelJumppoint;
class X_LevelLevelItem;
class X_LevelMirror;
class X_LevelTrigger;
class X_LevelWaypoint;
class X_Level {
public:
    X_Level()=delete;
    X_Level(const X_Level&)=delete;
    X_Level& operator=(const X_Level&)=delete;
    ~X_Level()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    X_LevelDynamicMesh const * getDynamicMesh(int a0) const;
    int getDynamicMeshCount() const;
    X_LevelPointLight const * getPointLight(int a0) const;
    int getPointLightCount() const;
    X_LevelRoom const * getRoom(int a0) const;
    int getRoomCount() const;
    X_LevelEnemy const * getEnemy(int a0) const;
    int getEnemyCount() const;
    X_LevelExit const * getExit(int a0) const;
    int getExitCount() const;
    X_LevelFSM const * getFSM(int a0) const;
    int getFSMCount() const;
    X_LevelFlare const * getFlare(int a0) const;
    int getFlareCount() const;
    X_LevelJumppoint const * getJumppoint(int a0) const;
    int getJumppointCount() const;
    X_LevelLevelItem const * getLevelItem(int a0) const;
    int getLevelItemCount() const;
    X_LevelMirror const * getMirror(int a0) const;
    int getMirrorCount() const;
    float getPhysicalWorldSize() const;
    X_LevelTrigger const * getTrigger(int a0) const;
    int getTriggerCount() const;
    X_LevelWaypoint const * getWaypoint(int a0) const;
    int getWaypointCount() const;
    bool isConstructed() const;
    X_LevelWaypoint const * getWaypointArray() const;
};
}
