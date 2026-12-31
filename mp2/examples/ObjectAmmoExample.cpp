// Compile-only sample, no automatically installed hooks or presumed player name.
#include "../shared/Gameplay.h"
#include "../shared/Events.h"
#include "../game_mp2/X_Character.h"
#include "../game_mp2/X_WeaponArsenal.h"
namespace mp2::examples {
struct AmmoRequest {
    // Exact level-authored object name; supplied by the mod/user, not guessed.
    const char* targetName{};
    int weaponID{-1},amount{};
    bool pending{};
    Gameplay::Result result{Gameplay::Result::Unavailable};
    int observedAdded{};
};
// Request and callback run on native game thread; caller owns request and name.
void OnCharacterAmmoRequest(const Events::Context& c,void* user) noexcept {
    auto* request=static_cast<AmmoRequest*>(user);
    if(!request||!request->pending||c.phase!=Events::CharacterPostPhysics||!c.character||!c.objectID)return;
    Gameplay::ObjectIdentity actual{},target{};
    if(Gameplay::ReadIdentity(c.objectID,actual)!=Gameplay::Result::Ok||Gameplay::FindObjectIdentity(request->targetName,target)!=Gameplay::Result::Ok||actual!=target)return;
    if(!X_Character::IsAvailable("?getWeaponArsenal@X_Character@@QBEPAVX_WeaponArsenal@@XZ"))return;
    request->pending=false; // one shot, including failure; do not silently retry mutations
    request->result=Gameplay::AddPocketAmmo(c.character->getWeaponArsenal(),request->weaponID,request->amount,request->observedAdded);
}
// Subscribe using Events::Subscribe(Events::CharacterPostPhysics, OnCharacterAmmoRequest, &request);
// Check hook report and install from a verified loader-safe point as in event documentation.
}
