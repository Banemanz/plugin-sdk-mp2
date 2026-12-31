#pragma once
#include "NativeTypes.h"
namespace mp2 {
class X_ObjectID;
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class P_BaseObject;
class P_Camera;
class X_StoryEvents;
class X_LevelRuntimeFSM {
public:
    X_LevelRuntimeFSM()=delete;
    X_LevelRuntimeFSM(const X_LevelRuntimeFSM&)=delete;
    X_LevelRuntimeFSM& operator=(const X_LevelRuntimeFSM&)=delete;
    ~X_LevelRuntimeFSM()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    int getClassIDDirect() const;
    M_Vector3Template<float> const & getGroundPosition() const;
    X_ObjectID const * getOIDDirect() const;
    M_Vector3Template<float> const & getTargetOffset() const;
    M_Vector3Template<float> const & getTargetPosition() const;
    bool hasParent() const;
    bool isCharacterFSM() const;
    bool isConstructed() const;
    P_BaseObject * getObjectToRenderDirect(bool a0, P_Camera * a1);
    void setCharacterFSM(bool a0);
    static void setStoryEvents(X_StoryEvents * a0);
};
}
