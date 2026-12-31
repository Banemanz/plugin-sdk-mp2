#pragma once
#include "GameplayValues.h"
namespace mp2 {
class X_ObjectID;
class X_WeaponArsenal;
namespace Gameplay {
// SDK convenience APIs (not original MAX-FX class methods).
// Call only on the native game thread during a valid native object's lifetime.
// A successful lookup is an identity, not proof of a live character or the player.
Result ReadIdentity(const X_ObjectID*,ObjectIdentity&) noexcept;
Result FindObjectIdentity(const char* exactName,ObjectIdentity&) noexcept;
Result CopyObjectName(ObjectIdentity,char* destination,unsigned capacity) noexcept;
// Both weapon arguments are the database weapon ID, not an inventory/slot/array index.
Result QueryAmmo(const X_WeaponArsenal*,int weaponID,AmmoState&) noexcept;
// Adds up to requested, limited by native capacity INCLUDING active clips.
// No mutation for missing IDs, invalid state, zero/negative amount or infinite ammo.
// Reports observed pocket delta, not a requested/assumed change. Never grants ownership.
Result AddPocketAmmo(X_WeaponArsenal*,int weaponID,int requested,int& observedAdded) noexcept;
}
}
