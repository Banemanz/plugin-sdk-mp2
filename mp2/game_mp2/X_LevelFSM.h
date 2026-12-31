#pragma once
#include "NativeTypes.h"
namespace mp2 {
// Borrowed native view. Never allocate, delete, inherit, or use sizeof as native size.
class X_LevelFSM {
public:
    X_LevelFSM()=delete;
    X_LevelFSM(const X_LevelFSM&)=delete;
    X_LevelFSM& operator=(const X_LevelFSM&)=delete;
    ~X_LevelFSM()=delete;
    static bool IsAvailable(const char* decoratedName=nullptr) noexcept;
    M_Matrix4x3Template<float> const & getMatrix() const;
    M_Matrix4x3Template<float> const & getObjectToParent() const;
    int getOnInitMessagesID() const;
    int getOtherMessagesID() const;
    int getRoomIndex() const;
    int getSendMessagesID() const;
    int getSwitchMessagesID() const;
    int getTimerCount() const;
    bool isConstructed() const;
    char const * getDefaultState() const;
    char const * getName() const;
    X_LevelFSM const * getParentDynamicMeshFSM() const;
};
}
