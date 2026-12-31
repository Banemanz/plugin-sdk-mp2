// Compile-only example. Call from a verified game-thread scope (e.g. AfterModeUpdate
// in a live gameplay mode), not from DllMain. No automatic hooks or player guesses.
#include "../shared/Registry.h"
namespace mp2::examples {
// A bounded snapshot, copied IDs only. More pages can be requested explicitly.
Registry::Result ReadCharacterPage(unsigned start,Registry::ObjectIdentity* ids,unsigned capacity,Registry::CharacterPage& page) noexcept {
    return Registry::EnumerateCharacters(start,ids,capacity,page);
}
// A caller-supplied visitor must not destroy the object or retain the pointer.
using CharacterAction=void (*)(X_Character&,void*) noexcept;
Registry::Result WithNamedCharacter(const char* authoredName,CharacterAction action,void* user) noexcept {
    if(!action)return Registry::Result::InvalidArgument;
    X_Character* character=nullptr;
    auto result=Registry::FindCharacterByName(authoredName,character);
    if(result==Registry::Result::Ok)action(*character,user);
    return result;
}
}
