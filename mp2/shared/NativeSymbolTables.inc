#include "../research/symbols/e2_d3d8_driver_mfc.inc"
#include "../research/symbols/e2mfc.inc"
#include "../research/symbols/grphmfc.inc"
#include "../research/symbols/kf2mfc.inc"
#include "../research/symbols/psyslibmfc.inc"
#include "../research/symbols/rlmfc.inc"
#include "../research/symbols/sndmfc.inc"
#include "../research/symbols/sysinfo.inc"
#include "../research/symbols/t_graphmfc.inc"
#include "../research/symbols/x_audiomfc.inc"
#include "../research/symbols/x_basicmodesmfc.inc"
#include "../research/symbols/x_gameobjectsmfc.inc"
#include "../research/symbols/x_helpersmfc.inc"
#include "../research/symbols/x_inputmfc.inc"
#include "../research/symbols/x_levelmfc.inc"
#include "../research/symbols/x_levelruntimemfc.inc"
#include "../research/symbols/x_messagemfc.inc"
#include "../research/symbols/x_modesmfc.inc"
#include "../research/symbols/x_physicalsimulationmfc.inc"
#include "../research/symbols/x_shareddbmfc.inc"
static constexpr Module modules[]={
    {"e2_d3d8_driver_mfc.dll",0x3f8fde13,0x87000,"9d72637c51f7a17dd9d95b079e5508ecbe8f1799c34395e0876945d741ff11ae",symbols_e2_d3d8_driver_mfc,sizeof(symbols_e2_d3d8_driver_mfc)/sizeof(symbols_e2_d3d8_driver_mfc[0])},
    {"e2mfc.dll",0x3f8fdcd0,0x6a000,"9107267fd91d101782f00689431d2faaf7ec8e1984b1a37a189f9c26c09d4d72",symbols_e2mfc,sizeof(symbols_e2mfc)/sizeof(symbols_e2mfc[0])},
    {"grphmfc.dll",0x3f8fdc93,0x1e000,"1a7c6974f66cd7633bcaa7ae799936b301acedb64549e8a0ab734d1e218e8248",symbols_grphmfc,sizeof(symbols_grphmfc)/sizeof(symbols_grphmfc[0])},
    {"KF2MFC.dll",0x3f8fdd79,0x5b000,"ae16ab1360d20c1478334e9d55b989b782baf6db8a3f5a67d95537f882b469ee",symbols_kf2mfc,sizeof(symbols_kf2mfc)/sizeof(symbols_kf2mfc[0])},
    {"PSysLibMFC.dll",0x3f8fdd55,0x1a000,"94be26fe728fb5e3cda23398245846555f20774093346e39f1ba78ca48b5f3e5",symbols_psyslibmfc,sizeof(symbols_psyslibmfc)/sizeof(symbols_psyslibmfc[0])},
    {"rlmfc.dll",0x3f8fdc8e,0x61000,"68e4d7d99d8db08bd05d414fa224eae921a72760ed8b93e377f8c51597ea2e61",symbols_rlmfc,sizeof(symbols_rlmfc)/sizeof(symbols_rlmfc[0])},
    {"sndmfc.dll",0x3f8fdd36,0x1a000,"82940ecb52cdf7ccbf9115f88582ae718f6da9ed8d2a0864e6078a067b41782c",symbols_sndmfc,sizeof(symbols_sndmfc)/sizeof(symbols_sndmfc[0])},
    {"SysInfo.dll",0x3f8ea05a,0xe000,"f82d757ccafbf914b07f41bb367a5067986a7b68169bed654ae1e66e5fda66a4",symbols_sysinfo,sizeof(symbols_sysinfo)/sizeof(symbols_sysinfo[0])},
    {"T_GraphMFC.dll",0x3f8fdd1a,0x9000,"0d1fc2c9dae1af032b19e29eb8083a73fee95ffed32d97bbfe863f6aa91c8419",symbols_t_graphmfc,sizeof(symbols_t_graphmfc)/sizeof(symbols_t_graphmfc[0])},
    {"X_AudioMFC.dll",0x3f8fdd4f,0x37000,"975efe0460c7417ed15778796c4362f7b24a908800bd53577c0c2a1a4ecebb27",symbols_x_audiomfc,sizeof(symbols_x_audiomfc)/sizeof(symbols_x_audiomfc[0])},
    {"X_BasicModesMFC.dll",0x3f8fde00,0x50000,"7812180685d6cc1821b94c71739226ecd461052e2c204e46b824b486bdaf6895",symbols_x_basicmodesmfc,sizeof(symbols_x_basicmodesmfc)/sizeof(symbols_x_basicmodesmfc[0])},
    {"X_GameObjectsMFC.dll",0x3f8fddf0,0x1d6000,"98823044e9ba0e9dfd61c0008c1831a2372cfccd7a287314cc93e50b30ae2628",symbols_x_gameobjectsmfc,sizeof(symbols_x_gameobjectsmfc)/sizeof(symbols_x_gameobjectsmfc[0])},
    {"X_HelpersMFC.dll",0x3f8fdce0,0xd000,"770410fe92095c1e0f768f4e10168c8fc551bc0cf6aec03f83c21b12c426689e",symbols_x_helpersmfc,sizeof(symbols_x_helpersmfc)/sizeof(symbols_x_helpersmfc[0])},
    {"X_Inputmfc.dll",0x3f8fdd42,0x14000,"196dd65447d6614c7ede82fb6f4bf902712df1dbfe15df2589d99247dd69c27c",symbols_x_inputmfc,sizeof(symbols_x_inputmfc)/sizeof(symbols_x_inputmfc[0])},
    {"X_LevelMFC.dll",0x3f8fdd23,0x1f000,"0c37c97e81d93619db6f0a4b03947c4a05a4a45aef50b5df970ee4a58463ccd7",symbols_x_levelmfc,sizeof(symbols_x_levelmfc)/sizeof(symbols_x_levelmfc[0])},
    {"X_LevelRuntimeMFC.dll",0x3f8fdd31,0x1d000,"42565f3579eaf1f2d592cd4b60db9257d1bb1cc5d9f6de17d4a57545c14252b3",symbols_x_levelruntimemfc,sizeof(symbols_x_levelruntimemfc)/sizeof(symbols_x_levelruntimemfc[0])},
    {"X_MessageMFC.dll",0x3f8fdd2a,0x21000,"0cb2b59eec07c6fec01e5390f2a06977c8bfd733005eca87218477baec2649de",symbols_x_messagemfc,sizeof(symbols_x_messagemfc)/sizeof(symbols_x_messagemfc[0])},
    {"X_ModesMFC.dll",0x3f8fdd5f,0x32000,"5491f25aa2d6986511c3af32754108dde2a0220c0aeb69c8db16f0f541c26556",symbols_x_modesmfc,sizeof(symbols_x_modesmfc)/sizeof(symbols_x_modesmfc[0])},
    {"X_PhysicalSimulationMFC.dll",0x3f8fdd17,0xd4000,"cd97cb986712f7f540e7af83353f4980b6c7affc997bd657946b78ec3f77c99f",symbols_x_physicalsimulationmfc,sizeof(symbols_x_physicalsimulationmfc)/sizeof(symbols_x_physicalsimulationmfc[0])},
    {"X_SharedDBMFC.dll",0x3f8fdcfa,0x6e000,"02684e6465ea6097a50d01a48d785d98b3197df1966f4ccb1d18e3b576375c54",symbols_x_shareddbmfc,sizeof(symbols_x_shareddbmfc)/sizeof(symbols_x_shareddbmfc[0])},
};
