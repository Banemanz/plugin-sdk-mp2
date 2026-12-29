#include "plugin_mp2.h"
static_assert(mp2::P_PrimitiveInstance::kNativeStride==0x42);
static_assert(mp2::P_BaseObject::kParent==0x100);
void compileExample(mp2::X_Character* character,mp2::P_Scene* scene){if(character&&mp2::X_Character::IsAvailable("?getHealth@X_Character@@QBEMXZ")){(void)character->getHealth();}if(scene&&mp2::P_Scene::IsAvailable("?getFogEnd@P_Scene@@QBEMXZ")){(void)scene->getFogEnd();}}
