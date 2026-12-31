#pragma once
#include "GameplayValues.h"
namespace mp2 {
class X_Character;
namespace Registry {
using Gameplay::ObjectIdentity;using Gameplay::Result;
struct CharacterPage {unsigned nextIndex{},count{},capacity{};bool done{};};
// Only from a verified native game-thread scope, outside registry construction/destruction.
// No implicit registration, allocation, hooks, or persistent handles. IDs may be recycled.
Result GetCharacterClassID(short& classID) noexcept;
// At most 4096 slots inspected and 1024 IDs returned per call. Copy values, never hold IDs across levels.
// On failure discard the entire page; output array contents are unspecified. Caller owns writable array.
Result EnumerateCharacters(unsigned startIndex,ObjectIdentity* output,unsigned outputCapacity,CharacterPage& page) noexcept;
// Returns a borrowed pointer for the current native scope only, after exact vtable and embedded ID validation.
// Does not guarantee the human player, ownership, an active AI, or a non-dead character.
Result ResolveCharacter(ObjectIdentity id,X_Character*& character) noexcept;
Result FindCharacterByName(const char* exactName,X_Character*& character) noexcept;
}
}
