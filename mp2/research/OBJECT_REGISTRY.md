# Read-only character registry (Steam PC x86)

Base commit `240f15d80503689a98baac89d87a8c0e06d747ca`. 176 native class pairs / 1,392 named native bindings remain unchanged. This revision adds an optional SDK convenience layer (`shared/Registry.h`) for live character discovery, not additional native wrappers, a player global, an entity allocator, or a mandatory runtime module.

## Usage and ownership

Call only on the verified native game thread, at a point when the registry and level objects are stable (e.g. an appropriate mode-update callback in gameplay). No new hooks are installed. Never call during registration/destruction, on a worker thread, or from DllMain. Native memory queries are readability checks, not synchronization or lifetime proofs. An ID may be recycled even within a level. All returned pointers are borrowed for the immediate native scope; never cache a pointer or treat an identity as a permanent handle. `FindCharacterByName` uses the previous name lookup (native string scratch is nonreentrant) then independently checks the native pool and object. It accepts an exact level-authored name, not a guessed universal player name. Neither a valid ID nor a name proves human control.

```cpp
#include "plugin_mp2.h"
// In a valid game-thread gameplay callback, with a caller-supplied authored name:
mp2::X_Character* character = nullptr;
if (mp2::Registry::FindCharacterByName(authoredName, character) == mp2::Registry::Result::Ok &&
    mp2::X_Character::IsAvailable("?getHealth@X_Character@@QBEMXZ")) {
    float health = character->getHealth(); // copy a value, not the pointer
    (void)health;
}
```

`GetCharacterClassID` reads the game's already initialized cached class ID. It intentionally does not trigger registration. `EnumerateCharacters(startIndex, output, outputCapacity, page)` copies only IDs of constructed objects matching both original vtables and the embedded ID. Output capacity is 1..1024; each call inspects at most 4096 slots and returns `nextIndex` (even for an empty page), `count`, `capacity` (signed-short addressable slot limit), and `done`. Start at zero for each new snapshot. Continue only during the same stable scope; pages across frames are not a coherent snapshot. A malformed record fails the page; discard outputs on non-Ok. Allocated but null, unconstructed or nonmatching objects are skipped in enumeration. The explicit resolver returns `NotFound` for unallocated/null/wrong-class/out-of-range IDs and `Inconsistent` for an allocated nonnull object failing type/identity checks. This is a conservative exact-class filter, not a universal polymorphic entity pool.

## Native evidence

Original X_MessageMFC.dll: preferred base 0x10000000, timestamp 0x3f8fdd2a, image size 0x21000.

- `getObjectIDArray` at RVA 0x10000 calls the native map operator at 0xfd50, which inserts a zero-valued entry on missing key (0xfd91..0xfdb6). Do not call it as a read-only probe. The class-to-array map pointer is exported at RVA 0x1dee4; native reference count export at 0x1def8. Require a positive reference count and existing readable map. Read the map via a bounded search, not a native STL cast.
- Map +4 is the header/sentinel; sentinel +4 is the root. Native node left +0, right +8, integer key +0xc, array pointer value +0x10, nil flag +0x15. Evidence: 0xfd50..0xfdc6. Search terminates at sentinel; enforce strict key bounds and maximum depth 64 to avoid malformed graphs/cycles. No map writes or insertion.
- Array +0 is record storage, +4 is capacity, +0x10 is free count (`getUsedIDsCount` 0xc2f0 subtracts free count). Record stride 13 verified in allocation 0xd47b, mapping accessor 0xc2c0, allocation/free paths 0xcda4/0xd38a. Each record's pointer +0 and valid flag +0xc are meaningful only in allocated state. The free path overwrites pointer fields with free-list links; never interpret a free slot's pointer. Allocated-but-unmapped null is possible. Native `isValidID`/`accessMappedPointer` do not bounds-check indexes. SDK caps native pool capacity at 65,536 and addressable signed-short index at 32,767, rejects overflow and malformed fields.
- Native lookup uses the cached character class ID in X_GameObjectsMFC.dll RVA 0x18a8fc, initially -1. Original helper 0xfe90..0xfecb obtains the class ID (registration may occur if unset) and looks up its mapped pointer. We do not call this helper. In `X_Character::explosionDamage`, 0x453ab calls this helper, 0x453b0 dereferences the mapping, and 0x453b9 compares the result to complete-object `this`. At 0xe22af..0xe22c1 the native caller dereferences a mapped pointer and adjusts by +0x30 for runtime object access. This supports complete X_Character pointer interpretation only for that class pool, not arbitrary registry classes.
- Character constructor 0x4c310/0x4c316 installs primary/secondary vtables (RVAs 0x11e784 and 0x11e760, secondary at object +0x30). Native getOID 0xd770 returns object +0xd9; isConstructed 0xd4c0 reads +0x108. SDK checks both vtables, both embedded signed shorts, and constructed byte before returning a typed pointer. Runtime guards use exact named export checks, complete short accessor bytes, relocated cache reference, map export identity and bounded VirtualQuery reads. They are not a whole-module runtime hash or proof against concurrent mutation.

## QA

`python mp2/tools/verify_registry.py GAME_DIRECTORY` checks the original native instruction/data sequences and export addresses. `clang++ -std=c++17 -fsanitize=address,undefined mp2/tests/registry_values.cpp -o registry-test && ./registry-test` exercises portable decoding and page bounds; `MP2_BUILD_TESTS=ON` includes the new test. `MP2_BUILD_EXAMPLES=ON` compiles the new example. `python mp2/tools/check_x86_compile.py` cross-compiles the actual checked-out SDK source, smoke headers and examples to x86 COFF with clang (not linking). The tool needs the complete checkout and no original game binaries. Full merged build not completed here because the local environment cannot clone GitHub. See `REGISTRY_QA.txt` for the tested scope. No original game files are distributed.
