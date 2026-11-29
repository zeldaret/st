#pragma once

#include "Player/PlayerLink.hpp"
#include "System/OverlayManager.hpp"
#include "types.h"

class PlayerLinkActor_A0;

typedef enum LinkStateType_ {
    /* 00 */ LinkStateType_Default       = 0x00, // idle/default state? (020b2f6c)
    /* 01 */ LinkStateType_Stun          = 0x01, // related to being stunned? (020b2f94)
    /* 02 */ LinkStateType_Roll          = 0x02, // related to rolls? (020b2fbc)
    /* 03 */ LinkStateType_3             = 0x03, // related to battle mode (02107fc4)
    /* 04 */ LinkStateType_ActorCarry    = 0x04, // related to the player grabbing/throwing an actor? (020b2ccc)
    /* 05 */ LinkStateType_Damage        = 0x05, // related to the player receiving/shielding damages (020b2ca4)
    /* 06 */ LinkStateType_Hit           = 0x06, // related to the player dealing damages? (02112bb4)
    /* 07 */ LinkStateType_7             = 0x07, // related to the Snapper grabbing Link with its whip (02158e58)
    /* 08 */ LinkStateType_Grabbed       = 0x08, // related to the player being grabbed, excluding the Snapper (02112b8c)
    /* 09 */ LinkStateType_9             = 0x09, // PlayerPhantom (02180e14), jumping off of Zelda?
    /* 10 */ LinkStateType_10            = 0x0A, // related to calling zelda (02178824)
    /* 11 */ LinkStateType_PlayerGet     = 0x0B, // PlayerGet (02186204)
    /* 12 */ LinkStateType_12            = 0x0C, // PlayerSceneChange (02186508)
    /* 13 */ LinkStateType_13            = 0x0D, // PlayerSceneChange2 (02186530)
    /* 14 */ LinkStateType_14            = 0x0E, // PlayerDemo 1 (02185608)
    /* 15 */ LinkStateType_15            = 0x0F, // PlayerDown 1 (02185e58), game over (and revive)
    /* 16 */ LinkStateType_16            = 0x10, // PlayerDown 2 (02185e80), drinking a potion?
    /* 17 */ LinkStateType_MapDraw       = 0x11, // PlayerPanFlute (02185f5c), minimap
    /* 18 */ LinkStateType_Stamp         = 0x12, // PlayerPanFlute (02185fec), stamps
    /* 19 */ LinkStateType_19            = 0x13, // PlayerDemo 4 (02185680), talking to NPCs?
    /* 20 */ LinkStateType_20            = 0x14, // PlayerDemo 3 (02185658), talking to non NPCs?
    /* 21 */ LinkStateType_21            = 0x15, // related to push blocks (02137a04)
    /* 22 */ LinkStateType_22            = 0x16, // PlayerDemo 2 (02185630)
    /* 23 */ LinkStateType_ItemTornado   = 0x17, // PlayerTornado (021861a4)
    /* 24 */ LinkStateType_ItemBoomerang = 0x18, // PlayerBoomerang (02185148)
    /* 25 */ LinkStateType_ItemWhip      = 0x19, // PlayerWhip (0218a268)
    /* 26 */ LinkStateType_ItemBow       = 0x1A, // PlayerBow (02185b68)
    /* 27 */ LinkStateType_ItemSandrod   = 0x1B, // PlayerSandrod (0218667c)
    /* 28 */ LinkStateType_ItemBomb      = 0x1C, // PlayerBomb (02184d88)
    /* 29 */ LinkStateType_ItemPanFlute  = 0x1D, // PlayerPanFlute (02185f84), pan flute
    /* 30 */ LinkStateType_30            = 0x1E, // PlayerPanFlute (02185fac), song of recovery
    /* 31 */ LinkStateType_Max
} LinkStateType;

typedef enum LinkState_ {
    /*   0 */ LinkState_Idle               = 0x00,
    /*   1 */ LinkState_Walk               = 0x01,
    /*   2 */ LinkState_Jump               = 0x02,
    /*   3 */ LinkState_Fall               = 0x03,
    /*   4 */ LinkState_ShortStun          = 0x04,
    /*   5 */ LinkState_LongStun           = 0x05,
    /*   6 */ LinkState_DoRoll             = 0x06,
    /*   7 */ LinkState_7                  = 0x07,
    /*   8 */ LinkState_ActorCarryInit     = 0x08,
    /*   9 */ LinkState_9                  = 0x09,
    /*  10 */ LinkState_ActorLift          = 0x0A,
    /*  11 */ LinkState_ActorThrow         = 0x0B,
    /*  12 */ LinkState_12                 = 0x0C,
    /*  13 */ LinkState_ActorDrop          = 0x0D,
    /*  14 */ LinkState_14                 = 0x0E,
    /*  15 */ LinkState_15                 = 0x0F,
    /*  16 */ LinkState_16                 = 0x10,
    /*  17 */ LinkState_17                 = 0x11,
    /*  18 */ LinkState_18                 = 0x12,
    /*  19 */ LinkState_19                 = 0x13,
    /*  20 */ LinkState_20                 = 0x14,
    /*  21 */ LinkState_21                 = 0x15,
    /*  22 */ LinkState_22                 = 0x16,
    /*  23 */ LinkState_23                 = 0x17,
    /*  24 */ LinkState_24                 = 0x18,
    /*  25 */ LinkState_25                 = 0x19,
    /*  26 */ LinkState_26                 = 0x1A,
    /*  27 */ LinkState_27                 = 0x1B,
    /*  28 */ LinkState_28                 = 0x1C,
    /*  29 */ LinkState_29                 = 0x1D,
    /*  30 */ LinkState_30                 = 0x1E,
    /*  31 */ LinkState_31                 = 0x1F,
    /*  32 */ LinkState_32                 = 0x20,
    /*  33 */ LinkState_33                 = 0x21,
    /*  34 */ LinkState_34                 = 0x22,
    /*  35 */ LinkState_35                 = 0x23,
    /*  36 */ LinkState_36                 = 0x24,
    /*  37 */ LinkState_37                 = 0x25,
    /*  38 */ LinkState_38                 = 0x26,
    /*  39 */ LinkState_39                 = 0x27,
    /*  40 */ LinkState_40                 = 0x28,
    /*  41 */ LinkState_41                 = 0x29,
    /*  42 */ LinkState_42                 = 0x2A,
    /*  43 */ LinkState_43                 = 0x2B,
    /*  44 */ LinkState_44                 = 0x2C,
    /*  45 */ LinkState_45                 = 0x2D,
    /*  46 */ LinkState_46                 = 0x2E,
    /*  47 */ LinkState_47                 = 0x2F,
    /*  48 */ LinkState_48                 = 0x30,
    /*  49 */ LinkState_49                 = 0x31,
    /*  50 */ LinkState_50                 = 0x32,
    /*  51 */ LinkState_51                 = 0x33,
    /*  52 */ LinkState_52                 = 0x34,
    /*  53 */ LinkState_53                 = 0x35,
    /*  54 */ LinkState_54                 = 0x36,
    /*  55 */ LinkState_55                 = 0x37,
    /*  56 */ LinkState_56                 = 0x38,
    /*  57 */ LinkState_PlayerGetInit      = 0x39,
    /*  58 */ LinkState_PlayerGetAnim      = 0x3A,
    /*  59 */ LinkState_PlayerGetShowItem  = 0x3B,
    /*  60 */ LinkState_60                 = 0x3C,
    /*  61 */ LinkState_61                 = 0x3D,
    /*  62 */ LinkState_62                 = 0x3E,
    /*  63 */ LinkState_63                 = 0x3F,
    /*  64 */ LinkState_64                 = 0x40,
    /*  65 */ LinkState_65                 = 0x41,
    /*  66 */ LinkState_66                 = 0x42,
    /*  67 */ LinkState_67                 = 0x43,
    /*  68 */ LinkState_68                 = 0x44,
    /*  69 */ LinkState_69                 = 0x45,
    /*  70 */ LinkState_70                 = 0x46,
    /*  71 */ LinkState_71                 = 0x47,
    /*  72 */ LinkState_72                 = 0x48,
    /*  73 */ LinkState_73                 = 0x49,
    /*  74 */ LinkState_74                 = 0x4A,
    /*  75 */ LinkState_75                 = 0x4B,
    /*  76 */ LinkState_76                 = 0x4C,
    /*  77 */ LinkState_77                 = 0x4D,
    /*  78 */ LinkState_78                 = 0x4E,
    /*  79 */ LinkState_79                 = 0x4F,
    /*  80 */ LinkState_80                 = 0x50,
    /*  81 */ LinkState_81                 = 0x51,
    /*  82 */ LinkState_82                 = 0x52,
    /*  83 */ LinkState_MapDrawIdle        = 0x53,
    /*  84 */ LinkState_MapDrawPainting    = 0x54,
    /*  85 */ LinkState_StampIdle          = 0x55,
    /*  86 */ LinkState_StampApply         = 0x56,
    /*  87 */ LinkState_87                 = 0x57,
    /*  88 */ LinkState_88                 = 0x58,
    /*  89 */ LinkState_89                 = 0x59,
    /*  90 */ LinkState_90                 = 0x5A,
    /*  91 */ LinkState_91                 = 0x5B,
    /*  92 */ LinkState_92                 = 0x5C,
    /*  93 */ LinkState_93                 = 0x5D,
    /*  94 */ LinkState_94                 = 0x5E,
    /*  95 */ LinkState_95                 = 0x5F,
    /*  96 */ LinkState_96                 = 0x60,
    /*  97 */ LinkState_97                 = 0x61,
    /*  98 */ LinkState_ItemTornadoAim     = 0x62,
    /*  99 */ LinkState_ItemTornadoSpawn   = 0x63,
    /* 100 */ LinkState_100                = 0x64,
    /* 101 */ LinkState_ItemBoomerangAim   = 0x65,
    /* 102 */ LinkState_ItemBoomerangThrow = 0x66,
    /* 103 */ LinkState_103                = 0x67,
    /* 104 */ LinkState_104                = 0x68,
    /* 105 */ LinkState_105                = 0x69,
    /* 106 */ LinkState_106                = 0x6A,
    /* 107 */ LinkState_107                = 0x6B,
    /* 108 */ LinkState_108                = 0x6C,
    /* 109 */ LinkState_109                = 0x6D,
    /* 110 */ LinkState_110                = 0x6E,
    /* 111 */ LinkState_111                = 0x6F,
    /* 112 */ LinkState_112                = 0x70,
    /* 113 */ LinkState_113                = 0x71,
    /* 114 */ LinkState_114                = 0x72,
    /* 115 */ LinkState_115                = 0x73,
    /* 116 */ LinkState_116                = 0x74,
    /* 117 */ LinkState_117                = 0x75,
    /* 118 */ LinkState_ItemBowAim         = 0x76,
    /* 119 */ LinkState_ItemBowShoot       = 0x77,
    /* 120 */ LinkState_ItemSandrodIdle    = 0x78,
    /* 121 */ LinkState_ItemSandrodAim     = 0x79,
    /* 122 */ LinkState_ItemSandrodStop    = 0x7A,
    /* 123 */ LinkState_ItemBombPullOut    = 0x7B,
    /* 124 */ LinkState_ItemPanFluteIdle   = 0x7C,
    /* 125 */ LinkState_ItemPanFluteHold   = 0x7D,
    /* 126 */ LinkState_ItemPanFlutePlay   = 0x7E,
    /* 127 */ LinkState_127                = 0x7F,
    /* 128 */ LinkState_128                = 0x80,
    /* 129 */ LinkState_129                = 0x81,
    /* 130 */ LinkState_Max,
} LinkState;

struct UnkStruct_ov000_020ad02c {
    /* 00 */ LinkStateType stateType;
    /* 04 */ s16 unk_04;
    /* 06 */ s8 unk_06;
    /* 07 */ u8 unk_07;
    /* 08 */ u32 unk_08;
    /* 0C */ u32 unk_0C;
    /* 10 */ u32 unk_10;
    /* 14 */ u32 unk_14;
    /* 18 */
};

struct UnkStruct_ov000_020b2cec {
    /* 00 */ OverlayIndex ovlToLoad;
    /* 04 */ PTMF<PlayerLinkActor_A0>::PTMFCallback callback;
    /* 0C */
};

extern const UnkStruct_ov000_020ad02c data_ov000_020ad02c[LinkState_Max];
extern UnkStruct_ov000_020b2cec data_ov000_020b2cec[LinkStateType_Max];
