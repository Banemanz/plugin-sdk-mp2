#pragma once
namespace mp2 {
class X_ModeSwitch;class X_BasicModeBase;class X_ModeBase;class X_TimeUpdate;
class X_Character;class X_CharacterProperties;class X_ObjectID;class X_Level;class X_LevelRuntimeRoomContainer;
namespace Events {
enum Phase:unsigned { BeforeModeUpdate=1u<<0,AfterModeUpdate=1u<<1,BeforeRender=1u<<2,AfterRender=1u<<3,
    ModeDestroying=1u<<4,CharacterPrePhysics=1u<<5,CharacterPostPhysics=1u<<6,
    RoomContainerConstructed=1u<<7,RoomContainerDestroying=1u<<8,AllPhases=(1u<<9)-1 };
enum Hook:unsigned { ModeUpdateHook=1u<<0,RenderHook=1u<<1,ModeDestructHook=1u<<2,
    CharacterPreHook=1u<<3,CharacterPostHook=1u<<4,RoomConstructHook=1u<<5,RoomDestructHook=1u<<6,AllHooks=(1u<<7)-1 };
struct Context {
    Phase phase;X_ModeSwitch* modeSwitch{};X_BasicModeBase* activeBasicMode{};X_ModeBase* inputFocusMode{};
    const X_TimeUpdate* time{};float nativeDelta{};X_Character* character{};X_CharacterProperties* characterProperties{};const X_ObjectID* objectID{};
    X_LevelRuntimeRoomContainer* rooms{};const X_Level* level{};
};
using Callback=void (*)(const Context&,void*) noexcept;
using Token=unsigned;
struct HookReport {unsigned installed{},unavailable{},conflict{},protectionFailure{};bool wrongThread{},invalidRequest{};};
// No automatic hooks. Call outside DllMain at a quiescent point. Pin the calling ASI for process lifetime.
// gameThreadId=0 binds to the first intercepted ModeUpdate; that hook is then mandatory.
// Early events before binding are skipped. After binding, only the game thread may subscribe/unsubscribe.
HookReport Install(unsigned mask=AllHooks,unsigned gameThreadId=0) noexcept;
// Requires a quiescent game-thread point, never inside a callback. Never overwrite another mod's slot.
HookReport Uninstall() noexcept;
Token Subscribe(unsigned phases,Callback,void* user=nullptr) noexcept;
bool Unsubscribe(Token) noexcept;
unsigned GameThreadId() noexcept;
// Context pointers are borrowed for this callback only. No global player/level pointer guarantee.
}
}
