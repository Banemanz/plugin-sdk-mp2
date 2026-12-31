# Native game events and borrowed object access (Steam PC x86)

Base commit `0f0c60af4d496dbe8c08cc299ab5bc68f86341c9`: 138 class pairs / 1,103 named callable bindings. This update adds two class pairs (`X_ObjectID`, `X_RuntimeRoomTracker`) and five named public class methods, for 140 / 1,108. The optional event adapters and supporting protected/native methods are counted separately, not as extra class wrappers.

## Install and lifecycle

Link the normal static SDK, include `plugin_mp2.h` (or `shared/Events.h`), and register callbacks before calling `mp2::Events::Install`. Nothing is patched automatically. Call from a quiescent, loader-safe initialization point **after the original import table is resolved**; not from DllMain. Default thread discovery uses the first intercepted mode update. Before that call other callbacks are skipped. Pass the known native game-thread ID explicitly if earlier events are required. No SDK-created worker, timer, runtime DLL, config file or forced renderer dependency. Mode-update events may fire in menus; this is not a proof of unpaused gameplay.

```cpp
using namespace mp2::Events;
void OnCharacter(const Context& c, void*) noexcept {
    if (!c.character || !c.objectID || !mp2::X_ObjectID::IsAvailable()) return;
    if (!c.objectID->isInitialized()) return;
    const short index = c.objectID->getID();
    const short classID = c.objectID->getClassID();
    // Inspect the live character using SDK wrappers. Copy values, not game pointers.
    (void)index; (void)classID;
}
// In your own safe initialization function:
// auto token = Subscribe(CharacterPostPhysics, OnCharacter);
// auto report = Install(ModeUpdateHook | CharacterPostHook);
// Check token and report.installed; on failure remove subscription on control thread.
```

`Subscribe` returns a nonzero token or 0 (invalid mask, no callback, wrong thread, capacity 32, or token exhaustion). Callbacks may add or remove subscriptions, including themselves. Added callbacks never run in the dispatch currently in progress. Recursive dispatch from callback-triggered native calls is suppressed; original native calls still execute. All registration, installation and uninstallation must be externally serialized. Callback code must not throw, destroy the active object, perform blocking work, or install/uninstall hooks from inside a callback. No native object pointers may be retained beyond callback scope without separately establishing their lifetime. A callback's user pointer must outlive its subscription.

`HookReport.installed` is the owned-hook mask; `unavailable`, `conflict`, `protectionFailure`, `wrongThread`, and `invalidRequest` identify failures. Partial installation is explicit. Auto-thread mode requires the mode-update hook; if it cannot be installed the others are not installed. No third-party hook is overwritten, and no unverified trampoline is called. A successful pointer CAS followed by failed page-protection restoration is still a changed slot; the failure is reported separately. `Uninstall` only replaces slots that still contain our exact adapter. If a later mod chains through or replaces an adapter, that slot stays marked owned/possibly chained on conflict, and the module remains pinned. Call `Unsubscribe` first; subscriptions are not implicitly cleared. Installed ASI is pinned for process lifetime. Multiple independent static SDK consumers cannot own the same slot simultaneously: cooperative broker design is future work.

## Native callback boundaries

| Hook | EXE import slot RVA | DLL export RVA | Callback |
|---|---:|---:|---|
| X_ModeSwitch::update | E52B0 | X_Modes 18E0 | before / after; borrowed mode switch, raw time and delta |
| X_ModeSwitch::render | E52AC | X_Modes 89E0 | before / after; not a particular GPU pass |
| X_ModeSwitch::destruct | E52D8 | X_Modes 9FE0 | before |
| X_Character::updatePrePhysics | E4A20 | X_GameObjects 43770 | before; constructed character |
| X_Character::updatePostPhysics | E4A30 | X_GameObjects 44830 | after; constructed character |
| X_LevelRuntimeRoomContainer::construct | E5120 | X_LevelRuntime 9520 | after, if constructed; original X_Level argument |
| X_LevelRuntimeRoomContainer::destruct | E507C | X_LevelRuntime 93B0 | before, if constructed |

These are executable import-call boundaries, not universal engine event hooks. Calls originating inside other DLLs or directly via an unpatched address are not captured. Room container construction/destruction is not necessarily equivalent to complete level load/unload. Some phases may never fire on a particular path. Native x86 thiscall adapters use ECX for this, dummy EDX via fastcall, stack args as verified (8 bytes mode update, 4 character update, 12 room construction, none otherwise). Room construction's native allocator-backed vector is forwarded as an opaque const-reference pointer; no C++ STL object is reconstructed.

## Object access and partial layout evidence

- X_ModeSwitch active basic mode at +0x19 (unaligned), protected getter RVA 0x10b0 returns it. Input-focus getter 0x2620 checks overlaid mode first, else active basic mode. Both are read through checked native methods, only when `isConstructed` succeeds; no inferred base adjustment.
- X_Character::getOID (0xd770) returns embedded ID at +0xd9. X_ObjectID getters at X_MessageMFC 0xc150 and 0xc160 read signed 16-bit index and class at +0 and +2. `isInitialized` 0xc180 rejects 0xffff in either. Native identifiers can be reused, and a valid ID is not proof the object is the human player.
- X_Character::accessCharacterProperties at 0xdde0 returns the embedded properties at +0x1e2. Existing const getter aliases the same implementation. CharacterProperties::setHealth at 0x55c70 writes a single float at +0xa8: it is a raw setter, not necessarily the complete damage/heal/death transition. Native character callback exposes this mutable borrowed view; use existing methods with gameplay invariants.
- X_Character::getCharacterInput (0xd7c0) reads pointer +0x2d8. X_CharacterInput::getInputReaderInterface (0x65f00) reads +0x26b. An input-reader pointer alone does not identify the player; AI/cinematic input paths must be investigated.
- X_RuntimeRoomTracker::getInstance at X_LevelRuntimeMFC 0xd050 reads a global singleton at RVA 0x1a5dc; `isConstructed` at 0xd060 reads byte +0x30. Borrow only on native game thread and verify nonnull and constructed. No arbitrary room tracker construction or mutation exposed.

`Context` is value-initialized; irrelevant fields are null. `nativeDelta` is forwarded unchanged (no assumption of time units). `activeBasicMode`, `inputFocusMode`, `characterProperties`, `objectID` can be null if the corresponding native method is unavailable. The original `X_Level` pointer is supplied only during the room-construction callback, not cached. No guessed permanent player pointer or entity spawn function. A supported API must establish native allocation, ownership, dependencies, valid game state and destructor path before publishing creation helpers.

## Verification and boundaries

`tools/verify_events.py GAME_DIRECTORY` checks SHA-256 identity of original executable and DLLs, exact import names and slots, exports, code-prefix/relocation masks, and 11 concrete layout instructions. Optional `--mapped-exe PATH` writes a local mapped copy for parser tests; never redistribute that file. Runtime checks use module headers, readable mapped spans, exact import descriptor/name and expected export pointer plus existing resolver's masked prefix; not a full live hash. The packed Steam EXE's on-disk code is not a reliable source of player-global RVAs. Only a live resolved IAT can establish runtime hookability. Unsupported revisions or already patched slots fail closed.

`tests/events.cpp` is portable; `clang++ -std=c++17 -fsanitize=address,undefined mp2/tests/events.cpp -o events-test && ./events-test [local-mapped-exe]`. Tests cover dispatch ordering, mutation, recursion suppression, capacity, pointer CAS conflict, protection failures and 20,000 deterministic malformed-input fuzz iterations. All seven original mapped imports matched. Event adapter COFF stack cleanup independently verified. See `research/EVENTS_QA.txt` for build scope. No live Windows game test or full merged SDK build yet.
