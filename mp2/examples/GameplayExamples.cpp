// Compile-only examples: call from a validated game-thread callback, never DllMain.
#include "plugin_mp2.h"
namespace examples {
// Read the currently equipped weapon without assuming any X_Character layout.
bool ReadWeaponAmmo(mp2::X_Character* character,int& weapon,int& ammo) {
    if (!character || !mp2::X_Character::IsAvailable("?getWeaponArsenal@X_Character@@QBEPAVX_WeaponArsenal@@XZ")) return false;
    auto* arsenal=character->getWeaponArsenal();
    if (!arsenal || !mp2::X_WeaponArsenal::IsAvailable("?hasActiveWeaponBeenSet@X_WeaponArsenal@@QBE_NXZ") ||
        !mp2::X_WeaponArsenal::IsAvailable("?getActiveWeaponID@X_WeaponArsenal@@QBEHXZ") ||
        !arsenal->hasActiveWeaponBeenSet()) return false;
    mp2::Gameplay::AmmoState state{};
    const int active=arsenal->getActiveWeaponID();
    if (mp2::Gameplay::QueryAmmo(arsenal,active,state)!=mp2::Gameplay::Result::Ok) return false;
    weapon=active; ammo=state.total; return true;
}
// User-supplied native value; do not guess valid game-specific ranges.
bool SetCharacterTimeScale(mp2::X_Character* character,float nativeScale) {
    if (!character || !(nativeScale>0.0f && nativeScale<=1.0f) ||
        !mp2::X_Character::IsAvailable("?setTimeMultiplier@X_Character@@QAEXM@Z")) return false;
    character->setTimeMultiplier(nativeScale); return true;
}
// Returns false if an unsupported engine revision or no live simulation is present.
bool ReadPhysicsGravity(float& gravity) {
    if (!mp2::X_PhysicalSimulation::IsAvailable("?getInstance@X_PhysicalSimulation@@SIPAV1@XZ") ||
        !mp2::X_PhysicalSimulation::IsAvailable("?isConstructed@X_PhysicalSimulation@@QBE_NXZ") ||
        !mp2::X_PhysicalSimulation::IsAvailable("?getGravity@X_PhysicalSimulation@@QBEMXZ")) return false;
    auto* physics=mp2::X_PhysicalSimulation::getInstance();
    if (!physics || !physics->isConstructed()) return false;
    gravity=physics->getGravity(); return true;
}
}
