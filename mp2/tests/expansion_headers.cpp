#include "plugin_mp2.h"
void checkExpansion(mp2::X_Character* character,mp2::X_WeaponArsenal* arsenal,mp2::X_GlobalConfig* config,mp2::X_Level* level) {
    if (character) { (void)character->getDifficultyLevel(); (void)character->getAmmoInPocket(0); }
    if (arsenal) (void)arsenal->isVisible();
    if (config) (void)config->getSlowMotionSettings();
    if (level) (void)level->getFlareCount();
}
