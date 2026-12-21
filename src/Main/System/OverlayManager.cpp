#include "System/OverlayManager.hpp"
#include "Unknown/Common.hpp"
#include "global.h"
#include "types.h"

#include <nitro/fs.h>

DECL_STATIC_INSTANCE(OverlayManager);

static const OverlayId sOverlayIdMap[OverlayIndex_COUNT] = {
    OverlayId_Second,            // OverlayIndex_Second
    OverlayId_SceneInit,         // OverlayIndex_SceneInit
    OverlayId_Collect,           // OverlayIndex_Collect
    OverlayId_SoftKeyboard,      // OverlayIndex_SoftKeyboard
    OverlayId_NormalScreen,      // OverlayIndex_NormalScreen
    OverlayId_Paint,             // OverlayIndex_Paint
    OverlayId_RailEdit,          // OverlayIndex_RailEdit
    OverlayId_GameOver,          // OverlayIndex_GameOver
    OverlayId_TabMenu,           // OverlayIndex_TabMenu
    OverlayId_CloseUp,           // OverlayIndex_CloseUp
    OverlayId_WorldMap,          // OverlayIndex_WorldMap
    OverlayId_PanFlute,          // OverlayIndex_PanFlute
    OverlayId_TetsuoMap,         // OverlayIndex_TetsuoMap
    OverlayId_Stamp,             // OverlayIndex_Stamp
    OverlayId_Factory,           // OverlayIndex_Factory
    OverlayId_Shop,              // OverlayIndex_Shop
    OverlayId_RabbitCapture,     // OverlayIndex_RabbitCapture
    OverlayId_CourseExec,        // OverlayIndex_CourseExec
    OverlayId_SceneInitLand,     // OverlayIndex_SceneInitLand
    OverlayId_CourseExecLand,    // OverlayIndex_CourseExecLand
    OverlayId_CollectMsg,        // OverlayIndex_CollectMsg
    OverlayId_StartUp,           // OverlayIndex_StartUp
    OverlayId_MainGame,          // OverlayIndex_MainGame
    OverlayId_Title,             // OverlayIndex_Title
    OverlayId_MainSelect,        // OverlayIndex_MainSelect
    OverlayId_WirelessCommon,    // OverlayIndex_WirelessCommon
    OverlayId_BattleGame,        // OverlayIndex_BattleGame
    OverlayId_Download,          // OverlayIndex_Download
    OverlayId_Wxc,               // OverlayIndex_Wxc
    OverlayId_Land,              // OverlayIndex_Land
    OverlayId_Train,             // OverlayIndex_Train
    OverlayId_Dungeon,           // OverlayIndex_Dungeon
    OverlayId_Field,             // OverlayIndex_Field
    OverlayId_Tower,             // OverlayIndex_Tower
    OverlayId_TowerLobby,        // OverlayIndex_TowerLobby
    OverlayId_BossForest,        // OverlayIndex_BossForest
    OverlayId_BossSnow,          // OverlayIndex_BossSnow
    OverlayId_BossWater,         // OverlayIndex_BossWater
    OverlayId_BossFlame,         // OverlayIndex_BossFlame
    OverlayId_BossDesert,        // OverlayIndex_BossDesert
    OverlayId_BossDeago,         // OverlayIndex_BossDeago
    OverlayId_BossLast1,         // OverlayIndex_BossLast1
    OverlayId_BossLast2,         // OverlayIndex_BossLast2
    OverlayId_DgnForest,         // OverlayIndex_DgnForest
    OverlayId_DgnSnow,           // OverlayIndex_DgnSnow
    OverlayId_DgnWater,          // OverlayIndex_DgnWater
    OverlayId_DgnDesert,         // OverlayIndex_DgnDesert
    OverlayId_InTrain,           // OverlayIndex_InTrain
    OverlayId_Castle,            // OverlayIndex_Castle
    OverlayId_CastleTown,        // OverlayIndex_CastleTown
    OverlayId_Village,           // OverlayIndex_Village
    OverlayId_Shrine,            // OverlayIndex_Shrine
    OverlayId_FldForest,         // OverlayIndex_FldForest
    OverlayId_FldSnow,           // OverlayIndex_FldSnow
    OverlayId_FldWater,          // OverlayIndex_FldWater
    OverlayId_FldFlame,          // OverlayIndex_FldFlame
    OverlayId_FldAjito,          // OverlayIndex_FldAjito
    OverlayId_FldRabbit,         // OverlayIndex_FldRabbit
    OverlayId_TrainForest,       // OverlayIndex_TrainForest
    OverlayId_TrainSnow,         // OverlayIndex_TrainSnow
    OverlayId_TrainWater,        // OverlayIndex_TrainWater
    OverlayId_TrainFlame,        // OverlayIndex_TrainFlame
    OverlayId_Stb,               // OverlayIndex_Stb
    OverlayId_ASR,               // OverlayIndex_ASR
    OverlayId_PlayerSub,         // OverlayIndex_PlayerSub
    OverlayId_Land2,             // OverlayIndex_Land2
    OverlayId_TrainNormal,       // OverlayIndex_TrainNormal
    OverlayId_TrainExtra,        // OverlayIndex_TrainExtra
    OverlayId_TrainDark,         // OverlayIndex_TrainDark
    OverlayId_PlayerPhantom,     // OverlayIndex_PlayerPhantom
    OverlayId_PlayerZelda,       // OverlayIndex_PlayerZelda
    OverlayId_DgnLv1,            // OverlayIndex_DgnLv1
    OverlayId_DgnLv3,            // OverlayIndex_DgnLv3
    OverlayId_DgnLv5,            // OverlayIndex_DgnLv5
    OverlayId_MapWater,          // OverlayIndex_MapWater
    OverlayId_MapLava,           // OverlayIndex_MapLava
    OverlayId_TrainMsg,          // OverlayIndex_TrainMsg
    OverlayId_MapA1,             // OverlayIndex_MapA1
    OverlayId_MapA2,             // OverlayIndex_MapA2
    OverlayId_MapA3,             // OverlayIndex_MapA3
    OverlayId_MapA4,             // OverlayIndex_MapA4
    OverlayId_MapA5,             // OverlayIndex_MapA5
    OverlayId_MapA6,             // OverlayIndex_MapA6
    OverlayId_MapA7,             // OverlayIndex_MapA7
    OverlayId_MapA8,             // OverlayIndex_MapA8
    OverlayId_MapB1,             // OverlayIndex_MapB1
    OverlayId_MapB2,             // OverlayIndex_MapB2
    OverlayId_MapB3,             // OverlayIndex_MapB3
    OverlayId_MapB4,             // OverlayIndex_MapB4
    OverlayId_MapB5,             // OverlayIndex_MapB5
    OverlayId_MapB6,             // OverlayIndex_MapB6
    OverlayId_MapB7,             // OverlayIndex_MapB7
    OverlayId_MapC1,             // OverlayIndex_MapC1
    OverlayId_MapC2,             // OverlayIndex_MapC2
    OverlayId_MapC3,             // OverlayIndex_MapC3
    OverlayId_MapC4,             // OverlayIndex_MapC4
    OverlayId_MapC5,             // OverlayIndex_MapC5
    OverlayId_MapC6,             // OverlayIndex_MapC6
    OverlayId_MapD1,             // OverlayIndex_MapD1
    OverlayId_MapD2,             // OverlayIndex_MapD2
    OverlayId_MapD3,             // OverlayIndex_MapD3
    OverlayId_MapD4,             // OverlayIndex_MapD4
    OverlayId_MapD5,             // OverlayIndex_MapD5
    OverlayId_PlayerTornado,     // OverlayIndex_PlayerTornado
    OverlayId_PlayerBoomerang,   // OverlayIndex_PlayerBoomerang
    OverlayId_PlayerWhip,        // OverlayIndex_PlayerWhip
    OverlayId_PlayerBow,         // OverlayIndex_PlayerBow
    OverlayId_PlayerSandrock,    // OverlayIndex_PlayerSandrock
    OverlayId_PlayerBomb,        // OverlayIndex_PlayerBomb
    OverlayId_PlayerPanFlute,    // OverlayIndex_PlayerPanFlute
    OverlayId_PlayerGet,         // OverlayIndex_PlayerGet
    OverlayId_PlayerDown,        // OverlayIndex_PlayerDown
    OverlayId_PlayerSceneChange, // OverlayIndex_PlayerSceneChange
    OverlayId_PlayerDemo,        // OverlayIndex_PlayerDemo
};

OverlayIndex gLoadedOverlays[OverlaySlot_COUNT] = {
    OverlayIndex_None, // OverlaySlot_Second
    OverlayIndex_None, // OverlaySlot_1
    OverlayIndex_None, // OverlaySlot_2
    OverlayIndex_None, // OverlaySlot_3
    OverlayIndex_None, // OverlaySlot_4
    OverlayIndex_None, // OverlaySlot_5
    OverlayIndex_None, // OverlaySlot_6
    OverlayIndex_None, // OverlaySlot_7
    OverlayIndex_None, // OverlaySlot_8
    OverlayIndex_None, // OverlaySlot_9
    OverlayIndex_None, // OverlaySlot_10
    OverlayIndex_None, // OverlaySlot_11
    OverlayIndex_None, // OverlaySlot_12
    OverlayIndex_None, // OverlaySlot_13
    OverlayIndex_None, // OverlaySlot_14
    OverlayIndex_None, // OverlaySlot_15
    OverlayIndex_None, // OverlaySlot_16
    OverlayIndex_None, // OverlaySlot_17
};

bool OverlayManager::func_020147a8() {
    return gLoadedOverlays[OverlaySlot_Second] == OverlayIndex_Second;
}

bool OverlayManager::func_020147c4() {
    return gLoadedOverlays[OverlaySlot_Second] == OverlayIndex_Second;
}

THUMB_BEGIN

bool OverlayManager::func_020147e0(OverlayIndex index) {
    bool var_r2 = true;

#define UNK(x) (1 << (x - 1))

    u32 unk = 0;
    unk |= UNK(OverlayIndex_Factory);
    unk |= UNK(OverlayIndex_SoftKeyboard);
    unk |= UNK(OverlayIndex_Collect);
    unk |= UNK(OverlayIndex_SceneInit);
    // unk == 0x2007

    if (index - 1 <= OverlayIndex_Stamp && UNK(index) & unk) {
        var_r2 = false;
    }

#undef UNK

    return var_r2;
}

void OverlayManager::LoadIfNotLoaded(OverlaySlot slot, OverlayIndex index) {
    if (index != gLoadedOverlays[slot]) {
        this->Unload(slot);
        this->Load(slot, index);
    }
}

void OverlayManager::Load(OverlaySlot slot, OverlayIndex index) {
    if (index != OverlayIndex_None) {
        FS_LoadOverlay(NULL, sOverlayIdMap[index]);
    }

    gLoadedOverlays[slot] = index;
}

void OverlayManager::Unload(OverlaySlot slot) {
    OverlayIndex* pLoadedOverlays = gLoadedOverlays;

    if (pLoadedOverlays[slot] != OverlayIndex_None) {
        FS_UnloadOverlay(NULL, sOverlayIdMap[pLoadedOverlays[slot]]);
        pLoadedOverlays[slot] = OverlayIndex_None;
    }
}

OverlaySlot OverlayManager::func_02014878(void* addr) {
    for (int var_r4 = OverlaySlot_Second; var_r4 < OverlaySlot_COUNT; var_r4++) {
        OverlayIndex temp_r2 = gLoadedOverlays[var_r4];
        FSOverlayInfo sp0;

        if (temp_r2 != OverlayIndex_None && FS_LoadOverlayInfo(&sp0, 0, sOverlayIdMap[temp_r2]) && addr >= sp0.overlay.addr &&
            (uintptr_t) addr < (uintptr_t) sp0.overlay.addr + (sp0.overlay.textSize + sp0.overlay.bssSize)) {
            return var_r4;
        }
    }

    return OverlaySlot_None;
}

void OverlayManager::func_020148d0(OverlayIndex index) {
    this->Unload(OverlaySlot_6);
    this->Unload(OverlaySlot_3);

    if ((s32) index >= OverlayIndex_StartUp && (s32) index < OverlayIndex_BattleGame) {
        this->Unload(OverlaySlot_5);
        this->LoadIfNotLoaded(OverlaySlot_4, index);
    } else {
        this->LoadIfNotLoaded(OverlaySlot_4, OverlayIndex_WirelessCommon);
        this->LoadIfNotLoaded(OverlaySlot_5, index);
    }
}

void OverlayManager::func_02014918(OverlayIndex index) {
    this->LoadIfNotLoaded(OverlaySlot_6, index);

    if (index == OverlayIndex_Land && gLoadedOverlays[OverlaySlot_1] == OverlayIndex_SceneInit) {
        this->LoadIfNotLoaded(OverlaySlot_3, OverlayIndex_SceneInitLand);
    }
}

void OverlayManager::func_02014944(OverlayIndex index) {
    switch (index - OverlayIndex_BossForest) {
        case DungeonType_BossForest:
        case DungeonType_DgnForest:
            this->LoadIfNotLoaded(OverlaySlot_11, OverlayIndex_DgnLv1);
            break;
        case DungeonType_BossWater:
        case DungeonType_DgnWater:
            this->LoadIfNotLoaded(OverlaySlot_11, OverlayIndex_DgnLv3);
            break;
        case DungeonType_BossDesert:
        case DungeonType_DgnDesert:
            this->LoadIfNotLoaded(OverlaySlot_11, OverlayIndex_DgnLv5);
            break;
        default:
            break;
    }

    this->LoadIfNotLoaded(OverlaySlot_8, index);
}

void OverlayManager::func_02014994(OverlayIndex index) {
    if (index != gLoadedOverlays[OverlaySlot_1]) {
        this->Unload(OverlaySlot_1);

        if (this->func_020147e0(index)) {
            this->LoadIfNotLoaded(OverlaySlot_2, OverlayIndex_CourseExec);

            if (gLoadedOverlays[OverlaySlot_6] == OverlayIndex_Land && index != OverlayIndex_Paint &&
                index != OverlayIndex_WorldMap && index != OverlayIndex_Stamp) {
                this->LoadIfNotLoaded(OverlaySlot_3, OverlayIndex_CourseExecLand);
            }
        } else {
            this->Unload(OverlaySlot_3);
            this->Unload(OverlaySlot_2);
        }

        this->LoadIfNotLoaded(OverlaySlot_1, index);

        if (index == OverlayIndex_SceneInit && gLoadedOverlays[OverlaySlot_6] == OverlayIndex_Land) {
            this->LoadIfNotLoaded(OverlaySlot_3, OverlayIndex_SceneInitLand);
        }
    }
}

THUMB_END
