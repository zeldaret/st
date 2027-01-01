#pragma once

#include "System/SysFault.hpp"
#include "types.h"

#include <nitro/fs.h>

typedef u32 ItemFlag;

typedef enum OverlayId {
    OverlayId_None              = -1,
    OverlayId_Second            = 0,
    OverlayId_SceneInit         = 1,
    OverlayId_Collect           = 2,
    OverlayId_SoftKeyboard      = 3,
    OverlayId_Factory           = 4,
    OverlayId_NormalScreen      = 5,
    OverlayId_Paint             = 6,
    OverlayId_RailEdit          = 7,
    OverlayId_GameOver          = 8,
    OverlayId_CloseUp           = 9,
    OverlayId_TabMenu           = 10,
    OverlayId_WorldMap          = 11,
    OverlayId_PanFlute          = 12,
    OverlayId_TetsuoMap         = 13,
    OverlayId_Stamp             = 14,
    OverlayId_Shop              = 15,
    OverlayId_RabbitCapture     = 16,
    OverlayId_CourseExec        = 17,
    OverlayId_StartUp           = 18,
    OverlayId_MainSelect        = 19,
    OverlayId_WirelessCommon    = 20,
    OverlayId_BattleGame        = 21,
    OverlayId_Download          = 22,
    OverlayId_Wxc               = 23,
    OverlayId_MainGame          = 24,
    OverlayId_Title             = 25,
    OverlayId_Train             = 26,
    OverlayId_TrainForest       = 27,
    OverlayId_TrainSnow         = 28,
    OverlayId_TrainWater        = 29,
    OverlayId_TrainFlame        = 30,
    OverlayId_Land              = 31,
    OverlayId_MapA1             = 32,
    OverlayId_MapA2             = 33,
    OverlayId_MapA3             = 34,
    OverlayId_MapA4             = 35,
    OverlayId_MapA5             = 36,
    OverlayId_MapA6             = 37,
    OverlayId_MapA7             = 38,
    OverlayId_MapA8             = 39,
    OverlayId_MapB1             = 40,
    OverlayId_MapB2             = 41,
    OverlayId_MapB3             = 42,
    OverlayId_MapB4             = 43,
    OverlayId_MapB5             = 44,
    OverlayId_MapB6             = 45,
    OverlayId_MapB7             = 46,
    OverlayId_MapC1             = 47,
    OverlayId_MapC2             = 48,
    OverlayId_MapC3             = 49,
    OverlayId_MapC4             = 50,
    OverlayId_MapC5             = 51,
    OverlayId_MapC6             = 52,
    OverlayId_MapD1             = 53,
    OverlayId_MapD2             = 54,
    OverlayId_MapD3             = 55,
    OverlayId_MapD4             = 56,
    OverlayId_MapD5             = 57,
    OverlayId_Field             = 58,
    OverlayId_InTrain           = 59,
    OverlayId_Castle            = 60,
    OverlayId_CastleTown        = 61,
    OverlayId_Village           = 62,
    OverlayId_Shrine            = 63,
    OverlayId_FldForest         = 64,
    OverlayId_FldSnow           = 65,
    OverlayId_FldWater          = 66,
    OverlayId_FldFlame          = 67,
    OverlayId_FldAjito          = 68,
    OverlayId_FldRabbit         = 69,
    OverlayId_Dungeon           = 70,
    OverlayId_Tower             = 71,
    OverlayId_TowerLobby        = 72,
    OverlayId_BossDeago         = 73,
    OverlayId_BossLast1         = 74,
    OverlayId_BossLast2         = 75,
    OverlayId_DgnLv1            = 76,
    OverlayId_DgnForest         = 77,
    OverlayId_BossForest        = 78,
    OverlayId_DgnSnow           = 79,
    OverlayId_BossSnow          = 80,
    OverlayId_DgnLv3            = 81,
    OverlayId_DgnWater          = 82,
    OverlayId_BossWater         = 83,
    OverlayId_BossFlame         = 84,
    OverlayId_DgnLv5            = 85,
    OverlayId_DgnDesert         = 86,
    OverlayId_BossDesert        = 87,
    OverlayId_Stb               = 88,
    OverlayId_ASR               = 89,
    OverlayId_TrainNormal       = 90,
    OverlayId_TrainExtra        = 91,
    OverlayId_TrainDark         = 92,
    OverlayId_PlayerSub         = 93,
    OverlayId_Land2             = 94,
    OverlayId_PlayerPhantom     = 95,
    OverlayId_PlayerZelda       = 96,
    OverlayId_TrainMsg          = 97,
    OverlayId_MapWater          = 98,
    OverlayId_MapLava           = 99,
    OverlayId_CollectMsg        = 100,
    OverlayId_SceneInitLand     = 101,
    OverlayId_CourseExecLand    = 102,
    OverlayId_PlayerTornado     = 103,
    OverlayId_PlayerBoomerang   = 104,
    OverlayId_PlayerWhip        = 105,
    OverlayId_PlayerBow         = 106,
    OverlayId_PlayerSandrock    = 107,
    OverlayId_PlayerPanFlute    = 108,
    OverlayId_PlayerBomb        = 109,
    OverlayId_PlayerGet         = 110,
    OverlayId_PlayerDown        = 111,
    OverlayId_PlayerSceneChange = 112,
    OverlayId_PlayerDemo        = 113,
    OverlayId_Max,
} OverlayId;

typedef u32 OverlayIndex;
enum OverlayIndex_ {
    /*  -1 */ OverlayIndex_None = -1,
    /* 000 */ OverlayIndex_Second,
    /* 001 */ OverlayIndex_SceneInit,
    /* 002 */ OverlayIndex_Collect,
    /* 003 */ OverlayIndex_SoftKeyboard,
    /* 004 */ OverlayIndex_NormalScreen,
    /* 005 */ OverlayIndex_Paint,
    /* 006 */ OverlayIndex_RailEdit,
    /* 007 */ OverlayIndex_GameOver,
    /* 008 */ OverlayIndex_TabMenu,
    /* 009 */ OverlayIndex_CloseUp,
    /* 010 */ OverlayIndex_WorldMap,
    /* 011 */ OverlayIndex_PanFlute,
    /* 012 */ OverlayIndex_TetsuoMap,
    /* 013 */ OverlayIndex_Stamp,
    /* 014 */ OverlayIndex_Factory,
    /* 015 */ OverlayIndex_Shop,
    /* 016 */ OverlayIndex_RabbitCapture,
    /* 017 */ OverlayIndex_CourseExec,
    /* 018 */ OverlayIndex_SceneInitLand,
    /* 019 */ OverlayIndex_CourseExecLand,
    /* 020 */ OverlayIndex_CollectMsg,
    /* 021 */ OverlayIndex_StartUp,
    /* 022 */ OverlayIndex_MainGame,
    /* 023 */ OverlayIndex_Title,
    /* 024 */ OverlayIndex_MainSelect,
    /* 025 */ OverlayIndex_WirelessCommon,
    /* 026 */ OverlayIndex_BattleGame,
    /* 027 */ OverlayIndex_Download,
    /* 028 */ OverlayIndex_Wxc,
    /* 029 */ OverlayIndex_Land,
    /* 030 */ OverlayIndex_Train,
    /* 031 */ OverlayIndex_Dungeon,
    /* 032 */ OverlayIndex_Field,
    /* 033 */ OverlayIndex_Tower,
    /* 034 */ OverlayIndex_TowerLobby,
    /* 035 */ OverlayIndex_BossForest,
    /* 036 */ OverlayIndex_BossSnow,
    /* 037 */ OverlayIndex_BossWater,
    /* 038 */ OverlayIndex_BossFlame,
    /* 039 */ OverlayIndex_BossDesert,
    /* 040 */ OverlayIndex_BossDeago,
    /* 041 */ OverlayIndex_BossLast1,
    /* 042 */ OverlayIndex_BossLast2,
    /* 043 */ OverlayIndex_DgnForest,
    /* 044 */ OverlayIndex_DgnSnow,
    /* 045 */ OverlayIndex_DgnWater,
    /* 046 */ OverlayIndex_DgnDesert,
    /* 047 */ OverlayIndex_InTrain,
    /* 048 */ OverlayIndex_Castle,
    /* 049 */ OverlayIndex_CastleTown,
    /* 050 */ OverlayIndex_Village,
    /* 051 */ OverlayIndex_Shrine,
    /* 052 */ OverlayIndex_FldForest,
    /* 053 */ OverlayIndex_FldSnow,
    /* 054 */ OverlayIndex_FldWater,
    /* 055 */ OverlayIndex_FldFlame,
    /* 056 */ OverlayIndex_FldAjito,
    /* 057 */ OverlayIndex_FldRabbit,
    /* 058 */ OverlayIndex_TrainForest,
    /* 059 */ OverlayIndex_TrainSnow,
    /* 060 */ OverlayIndex_TrainWater,
    /* 061 */ OverlayIndex_TrainFlame,
    /* 062 */ OverlayIndex_Stb,
    /* 063 */ OverlayIndex_ASR,
    /* 064 */ OverlayIndex_PlayerSub,
    /* 065 */ OverlayIndex_Land2,
    /* 066 */ OverlayIndex_TrainNormal,
    /* 067 */ OverlayIndex_TrainExtra,
    /* 068 */ OverlayIndex_TrainDark,
    /* 069 */ OverlayIndex_PlayerPhantom,
    /* 070 */ OverlayIndex_PlayerZelda,
    /* 071 */ OverlayIndex_DgnLv1,
    /* 072 */ OverlayIndex_DgnLv3,
    /* 073 */ OverlayIndex_DgnLv5,
    /* 074 */ OverlayIndex_MapWater,
    /* 075 */ OverlayIndex_MapLava,
    /* 076 */ OverlayIndex_TrainMsg,
    /* 077 */ OverlayIndex_MapA1,
    /* 078 */ OverlayIndex_MapA2,
    /* 079 */ OverlayIndex_MapA3,
    /* 080 */ OverlayIndex_MapA4,
    /* 081 */ OverlayIndex_MapA5,
    /* 082 */ OverlayIndex_MapA6,
    /* 083 */ OverlayIndex_MapA7,
    /* 084 */ OverlayIndex_MapA8,
    /* 085 */ OverlayIndex_MapB1,
    /* 086 */ OverlayIndex_MapB2,
    /* 087 */ OverlayIndex_MapB3,
    /* 088 */ OverlayIndex_MapB4,
    /* 089 */ OverlayIndex_MapB5,
    /* 090 */ OverlayIndex_MapB6,
    /* 091 */ OverlayIndex_MapB7,
    /* 092 */ OverlayIndex_MapC1,
    /* 093 */ OverlayIndex_MapC2,
    /* 094 */ OverlayIndex_MapC3,
    /* 095 */ OverlayIndex_MapC4,
    /* 096 */ OverlayIndex_MapC5,
    /* 097 */ OverlayIndex_MapC6,
    /* 098 */ OverlayIndex_MapD1,
    /* 099 */ OverlayIndex_MapD2,
    /* 100 */ OverlayIndex_MapD3,
    /* 101 */ OverlayIndex_MapD4,
    /* 102 */ OverlayIndex_MapD5,
    /* 103 */ OverlayIndex_PlayerTornado,
    /* 104 */ OverlayIndex_PlayerBoomerang,
    /* 105 */ OverlayIndex_PlayerWhip,
    /* 106 */ OverlayIndex_PlayerBow,
    /* 107 */ OverlayIndex_PlayerSandrock,
    /* 108 */ OverlayIndex_PlayerBomb,
    /* 109 */ OverlayIndex_PlayerPanFlute,
    /* 110 */ OverlayIndex_PlayerGet,
    /* 111 */ OverlayIndex_PlayerDown,
    /* 112 */ OverlayIndex_PlayerSceneChange,
    /* 113 */ OverlayIndex_PlayerDemo,
    /* 114 */ OverlayIndex_COUNT,
};

typedef u32 OverlaySlot;
enum OverlaySlot_ {
    /* -1 */ OverlaySlot_None = -1,
    /* 00 */ OverlaySlot_Second,
    /* 01 */ OverlaySlot_1,
    /* 02 */ OverlaySlot_2,
    /* 03 */ OverlaySlot_3,
    /* 04 */ OverlaySlot_4,
    /* 05 */ OverlaySlot_5,
    /* 06 */ OverlaySlot_6,
    /* 07 */ OverlaySlot_7,
    /* 08 */ OverlaySlot_8,
    /* 09 */ OverlaySlot_9,
    /* 10 */ OverlaySlot_10,
    /* 11 */ OverlaySlot_11,
    /* 12 */ OverlaySlot_12,
    /* 13 */ OverlaySlot_13,
    /* 14 */ OverlaySlot_14,
    /* 15 */ OverlaySlot_15,
    /* 16 */ OverlaySlot_16,
    /* 17 */ OverlaySlot_17,
    /* 18 */ OverlaySlot_COUNT,
};

extern OverlayIndex gLoadedOverlays[OverlaySlot_COUNT];

class OverlayManager {
public:
    OverlayManager() {}

    void Load(OverlaySlot slot, OverlayIndex index);
    void LoadIfNotLoaded(OverlaySlot slot, OverlayIndex index);
    void Unload(OverlaySlot slot);
    OverlaySlot func_02014878(void* addr);
    void func_020148d0(OverlayIndex index);
    void func_02014918(OverlayIndex index);
    void func_02014944(OverlayIndex index);
    void func_02014994(OverlayIndex index);

    static bool func_020147a8();
    static bool func_020147c4();
    static bool func_020147e0(OverlayIndex index);

    // clang-format off
    static const bool IsSecond() { return gLoadedOverlays[OverlaySlot_Second] == OverlayIndex_Second; }

    static const bool IsRabbitCapture() { return gLoadedOverlays[OverlaySlot_1] == OverlayIndex_RabbitCapture; }

    static const bool IsStartUp() { return gLoadedOverlays[OverlaySlot_4] == OverlayIndex_StartUp; }

    static const bool IsField() { return gLoadedOverlays[OverlaySlot_7] == OverlayIndex_Field; }

    static const bool IsTower() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_Tower; }
    static const bool IsBossDesert() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_BossDesert; }
    static const bool IsBossDeago() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_BossDeago; }
    static const bool IsBossLast1() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_BossLast1; }
    static const bool IsBossLast2() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_BossLast2; }
    static const bool IsDungeonForest() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_DgnForest; }
    static const bool IsDungeonDesert() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_DgnDesert; }
    static const bool IsShrine() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_Shrine; }
    static const bool IsPirateHideout() { return gLoadedOverlays[OverlaySlot_8] == OverlayIndex_FldAjito; }

    static const bool IsASR() { return gLoadedOverlays[OverlaySlot_9] == OverlayIndex_ASR; }
    static const bool IsPlayerSub() { return gLoadedOverlays[OverlaySlot_9] == OverlayIndex_PlayerSub; }
    static const bool IsTrainDark() { return gLoadedOverlays[OverlaySlot_9] == OverlayIndex_TrainDark; }

    static const bool IsPlayerPhantom() { return gLoadedOverlays[OverlaySlot_10] == OverlayIndex_PlayerPhantom; }
    static const bool IsPlayerZelda() { return gLoadedOverlays[OverlaySlot_10] == OverlayIndex_PlayerZelda; }

    static const bool IsMapLava() { return gLoadedOverlays[OverlaySlot_12] == OverlayIndex_MapLava; }

    static const bool IsMapA6() { return gLoadedOverlays[OverlaySlot_13] == OverlayIndex_MapA6; }

    static const bool IsMapB3() { return gLoadedOverlays[OverlaySlot_14] == OverlayIndex_MapB3; }

    static const bool IsMapC1() { return gLoadedOverlays[OverlaySlot_15] == OverlayIndex_MapC1; }

    static const bool IsPlayerSandrock() { return gLoadedOverlays[OverlaySlot_17] == OverlayIndex_PlayerSandrock; }
    // clang-format on
};

#define gOverlayManager StaticInstance<OverlayManager>::sInstance

extern const char* gOverlayNameMap[OverlayIndex_COUNT];
