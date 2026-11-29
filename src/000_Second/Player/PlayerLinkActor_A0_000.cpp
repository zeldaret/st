#include "Player/PlayerGet.hpp"
#include "Player/PlayerLink.hpp"
#include "Player/PlayerSceneChange.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_ov000_02090850.hpp"
#include "Unknown/UnkStruct_ov000_020b2cec.hpp"

extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e60;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e68;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e70;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e78;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e80;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e88;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e90;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2e98;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ea0;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ea8;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2eb0;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2eb8;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ec0;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ec8;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ed0;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ed8;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ee0;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ee8;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ef0;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2ef8;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f00;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f08;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f10;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f18;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f20;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f28;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f30;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f38;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f40;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f48;
extern PTMF<PlayerLinkActor_A0>::PTMFCallback data_ov000_020b2f50;

UnkStruct_ov000_020b2cec data_ov000_020b2cec[LinkStateType_Max] = {
    {OverlayIndex_None, data_ov000_020b2e60},              // LinkStateType_Default
    {OverlayIndex_None, data_ov000_020b2e68},              // LinkStateType_Stun
    {OverlayIndex_None, data_ov000_020b2e70},              // LinkStateType_Roll
    {OverlayIndex_None, data_ov000_020b2e78},              // LinkStateType_3
    {OverlayIndex_None, data_ov000_020b2e80},              // LinkStateType_ActorCarry
    {OverlayIndex_None, data_ov000_020b2e88},              // LinkStateType_5
    {OverlayIndex_None, data_ov000_020b2e90},              // LinkStateType_6
    {OverlayIndex_None, data_ov000_020b2e98},              // LinkStateType_7
    {OverlayIndex_None, data_ov000_020b2ea0},              // LinkStateType_8
    {OverlayIndex_None, data_ov000_020b2ea8},              // LinkStateType_9
    {OverlayIndex_None, data_ov000_020b2eb0},              // LinkStateType_10
    {OverlayIndex_PlayerGet, data_ov000_020b2eb8},         // LinkStateType_PlayerGet
    {OverlayIndex_PlayerSceneChange, data_ov000_020b2ec0}, // LinkStateType_12
    {OverlayIndex_PlayerSceneChange, data_ov000_020b2ec8}, // LinkStateType_13
    {OverlayIndex_PlayerDemo, data_ov000_020b2ed0},        // LinkStateType_14
    {OverlayIndex_PlayerDown, data_ov000_020b2ed8},        // LinkStateType_15
    {OverlayIndex_PlayerDown, data_ov000_020b2ee0},        // LinkStateType_16
    {OverlayIndex_PlayerPanFlute, data_ov000_020b2ee8},    // LinkStateType_MapDraw
    {OverlayIndex_PlayerPanFlute, data_ov000_020b2ef0},    // LinkStateType_Stamp
    {OverlayIndex_PlayerDemo, data_ov000_020b2ef8},        // LinkStateType_19
    {OverlayIndex_PlayerDemo, data_ov000_020b2f00},        // LinkStateType_20
    {OverlayIndex_None, data_ov000_020b2f08},              // LinkStateType_21
    {OverlayIndex_PlayerDemo, data_ov000_020b2f10},        // LinkStateType_22
    {OverlayIndex_PlayerTornado, data_ov000_020b2f18},     // LinkStateType_ItemTornado
    {OverlayIndex_PlayerBoomerang, data_ov000_020b2f20},   // LinkStateType_ItemBoomerang
    {OverlayIndex_PlayerWhip, data_ov000_020b2f28},        // LinkStateType_ItemWhip
    {OverlayIndex_PlayerBow, data_ov000_020b2f30},         // LinkStateType_ItemBow
    {OverlayIndex_PlayerSandrock, data_ov000_020b2f38},    // LinkStateType_ItemSandrod
    {OverlayIndex_PlayerBomb, data_ov000_020b2f40},        // LinkStateType_ItemBomb
    {OverlayIndex_PlayerPanFlute, data_ov000_020b2f48},    // LinkStateType_ItemPanFlute
    {OverlayIndex_PlayerPanFlute, data_ov000_020b2f50},    // LinkStateType_30
};

// LinkStateType_30
void PlayerLinkActor_A0::func_ov000_02094014() {}

// LinkStateType_ItemPanFlute
void PlayerLinkActor_A0::func_ov000_02094034() {}

// LinkStateType_ItemBomb
void PlayerLinkActor_A0::func_ov000_02094054() {}

// LinkStateType_ItemSandrod
void PlayerLinkActor_A0::func_ov000_02094084() {}

// LinkStateType_ItemBow
void PlayerLinkActor_A0::func_ov000_020940a4() {}

// LinkStateType_ItemWhip
void PlayerLinkActor_A0::func_ov000_020940c4() {}

// LinkStateType_ItemBoomerang
void PlayerLinkActor_A0::func_ov000_020940e4() {}

// LinkStateType_ItemTornado
void PlayerLinkActor_A0::func_ov000_02094104() {}

// LinkStateType_22
void PlayerLinkActor_A0::func_ov000_02094124() {}

// LinkStateType_21
void PlayerLinkActor_A0::func_ov000_02094154() {}

// LinkStateType_20
void PlayerLinkActor_A0::func_ov000_02094174() {}

// LinkStateType_19
void PlayerLinkActor_A0::func_ov000_02094194() {}

// LinkStateType_Stamp
void PlayerLinkActor_A0::func_ov000_020941b4() {}

// LinkStateType_MapDraw
void PlayerLinkActor_A0::func_ov000_020941d4() {}

// LinkStateType_16
void PlayerLinkActor_A0::func_ov000_020941f4() {}

// LinkStateType_15
void PlayerLinkActor_A0::func_ov000_02094214() {}

// LinkStateType_14
void PlayerLinkActor_A0::func_ov000_02094234() {}

// LinkStateType_13
void PlayerLinkActor_A0::func_ov000_02094254() {
    new(this->mUnk_80) PlayerSceneChange2(&this->mUnk_84);
}

// LinkStateType_12
void PlayerLinkActor_A0::func_ov000_02094274() {
    new(this->mUnk_80) PlayerSceneChange(&this->mUnk_84);
}

// LinkStateType_PlayerGet
void PlayerLinkActor_A0::func_ov000_02094294() {
    new(this->mUnk_80) PlayerGet(&this->mUnk_84);
}

// LinkStateType_10
void PlayerLinkActor_A0::func_ov000_020942b4() {}

// LinkStateType_9
void PlayerLinkActor_A0::func_ov000_020942e4() {}

// LinkStateType_8
void PlayerLinkActor_A0::func_ov000_02094304() {}

// LinkStateType_7
void PlayerLinkActor_A0::func_ov000_02094324() {}

// LinkStateType_6
void PlayerLinkActor_A0::func_ov000_02094344() {}

// LinkStateType_5
void PlayerLinkActor_A0::func_ov000_02094364() {
    new(this->mUnk_80) UnkStruct_ov000_02090850(&this->mUnk_84);
}

// LinkStateType_ActorCarry
void PlayerLinkActor_A0::func_ov000_02094384() {}

// LinkStateType_3
void PlayerLinkActor_A0::func_ov000_020943a4() {}

// LinkStateType_Roll
void PlayerLinkActor_A0::func_ov000_020943c4() {}

// LinkStateType_Stun
void PlayerLinkActor_A0::func_ov000_020943e4() {}

// LinkStateType_Default
void PlayerLinkActor_A0::func_ov000_02094404() {}
