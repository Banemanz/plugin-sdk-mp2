# Complete named-export index — original Steam PC x86

Base: `c64f7f6db2d87cebaa36a008a2c3956ba2399681` (176 class pairs / 1,392 named bindings). The priority is to exploit the names Remedy and the original engine libraries already provide before inventing unlabelled functions or layouts.

## Scope and counts

- 20 original engine DLLs, 7,814 named exports: 7,400 executable-section entries and 414 data entries (including 76 vtables). No forwarded or unmapped entries in this exact sample.
- 7,802 Microsoft-decorated names successfully demangled; 12 undecorated exports retain their original names and require separate ABI research. 836 constructor and 356 destructor-family entries are cataloged, not exposed as ordinary safe class construction/destruction.
- Main Steam executable: 1,856 original import entries, including ordinal imports. The on-disk executable remains packed; import RVAs are not evidence of live callsite addresses.
- 126 new class pairs / 536 new typed method bindings. With the pinned base, 302 class pairs / 1,928 typed native bindings total. This is an additive expansion. Existing method definitions and offsets are not overwritten.
- `research/symbols/*.inc` is the searchable full export inventory, grouped by original DLL. Every row records decorated name, demangled signature, forwarder (empty here), RVA, ordinal, relocation-masked code prefix, PE kind, semantic role and conservative generator candidate status. The exact module hashes, stamps, image sizes and counts are in `NamedSymbolModules.json`. Runtime resolution checks the existing SDK's module/export/prefix guards, **not** a full in-memory SHA-256.

The supplied D3D8/DInput wrappers, third-party sound/runtime DLLs, Windows compatibility libraries and MSVC/MFC redistributables are not original MAX-FX APIs and are excluded from this 20-module index. `tools/scan.py` remains available to inventory every supplied binary, including imports and external libraries. Symbols that are not exported by the original binaries, or only exist in absent debug/PDB data, are not claimed. This is a complete named-export census for the defined original engine set, not a full game decompilation.

## Source API

Include `plugin_mp2.h` as before, or just `shared/NativeSymbols.h` for metadata and address resolution. Names are exact decorated PE names (module names ASCII case-insensitive). Metadata is immutable, available without the game loaded, and valid for the SDK module lifetime. No automatic hooks, no DLL loading and no native call made by the index.

```cpp
#include "plugin_mp2.h"
const auto* s = mp2::Symbols::FindSymbol("X_GameObjectsMFC.dll",
    "?getHealth@X_Character@@QBEMXZ");
// s->signature, s->rva, s->kind, s->role are static metadata.
// Prefer X_Character::getHealth() for a live, verified native character.
// ResolveCode is for researchers who establish the precise original ABI themselves.
void* address = mp2::Symbols::ResolveCode("X_GameObjectsMFC.dll",
    "?getHealth@X_Character@@QBEMXZ");
(void)s; (void)address;
```

`ModuleCount`, `ModuleAt`, `FindModule`, `FindSymbol` support full enumeration and binary search by exact symbol. `ResolveCode` refuses non-code and zero prefix masks, checks the native module stamp/image size, exact export RVA and relocation-masked prefix through `plugin::FindAddress`. `ResolveDataAddress` returns a const borrowed address for an exact data export; it validates only one readable byte because the type and size are not generally known. Neither call proves correct object/subobject pointer, thread, argument values, ownership or behavior; raw constructors, destructors and protected methods are still research-only until their contracts are understood. Never use an exported name alone to infer a whole class layout. Do not cache an address across native module unload. The static archive can omit the large metadata object if no symbol API is referenced.

## Typed wrappers and remaining work

New class families include particle systems and emitters' interfaces, sprite and vertex buffers, camera/message objects, FSM data, story events, level/physics triggers, portals, native audio messages and loaders, shared database containers, system messages, resource and profile utilities. Their public headers follow the existing `game_mp2/ClassName.h/.cpp` pattern. They are borrowed opaque views with deleted construction, copy and destruction. Virtual exports are labelled `Direct` and call the exact implementation, not guessed vtable dispatch. Calling conventions are decoded from full Microsoft demangled names; pointer/reference arguments refer only to existing caller-validated objects, and output references require valid storage. The class wrappers do not sanitize native input ranges or guarantee engine state transitions. Some names such as `access` and `set` may mutate game state. Read binary semantics before using them. No new guessed size, inheritance or by-value aggregate ABI.

`Candidate::NewWrapper` denotes generated class entries in this revision, `Candidate::Candidate` denotes a simple-signature candidate (including already wrapped methods in older classes), and `Candidate::Review` means the conservative generator did not select it. These are generation classifications, not safety ratings. `tools/symbol_coverage.py` intersects exact module+name keys with the current canonical `Bindings.txt` to calculate actual coverage and remaining simple signatures; do not confuse cataloged with typed or runtime-tested. Existing-class extension candidates are deliberately left for a separate additive merge rather than replacing earlier hand-recovered code. Complex STL containers, by-value objects, enum widths, operator overloads, unverified native allocators and multi-base/virtual layouts need further ABI and semantic work. The next pass should expand the remaining named methods in existing classes before unlabelled executable scanning.

## Reproduce and verify

```bash
python mp2/tools/verify_named_symbols.py /path/to/owned/steam/game
python mp2/tools/symbol_coverage.py --json
python mp2/tools/check_x86_compile.py
```

The generator uses LLVM 19's Microsoft demangler via its Linux x86-64 shared-library ABI; this is a build-time research dependency only, not a runtime SDK dependency. Run `generate_named_symbols.py GAME_DIR BASE_MP2_DIR OUTPUT_MP2_DIR --existing-list mp2/research/NamedSymbolBaseOwners.txt` to reproduce this historical revision in a separate overlay. `verify_named_symbols.py` compares regenerated files byte-for-byte. `NamedSymbolBindings.txt` preserves the new methods independently; the canonical catalog includes them. The original engine DLLs and executable are not distributed. `tests/named_symbols.cpp` exercises all entries with mocked address resolvers, not game code. See `NAMED_SYMBOL_QA.txt` for precise test scope.
