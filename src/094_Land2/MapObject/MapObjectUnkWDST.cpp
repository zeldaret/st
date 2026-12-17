#include "MapObject/MapObjectUnkWDST.hpp"
#include "Actor/ActorManager.hpp"
#include "Course/CourseManager.hpp"
#include "Game/GameModeManager.hpp"
#include "Item/Item.hpp"
#include "MainGame/AdventureMode.hpp"
#include "MainGame/MiscAdvManager.hpp"
#include "MapObject/MapObject.hpp"
#include "RefStruct.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"
#include "Unknown/UnkStruct_ov000_020b51b8.hpp"
#include "Unknown/UnkStruct_ov000_020b52e8.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/types.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

extern MapObject_10 data_ov094_021794cc;

DECL_PROFILE(MapObjectProfileUnkWDST);

MapObject* MapObjectProfileUnkWDST::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkWDST();
}

MapObjectProfileUnkWDST::MapObjectProfileUnkWDST() :
    MapObjectProfileUnkWDST_Base(MapObjectId_WDST) {
    mUnk_D4.mUnk_08 = 0x7007;
    VecFx32_Reset(&mUnk_D4.mUnk_0C);
    mUnk_D4.mUnk_18 = FX32_HALF;
    mUnk_D4.mUnk_1C = FX_F32_TO_FX32(1.2f);

    mUnk_06 = 1;
    mUnk_0C = 0x2000;
}

MapObjectUnkWDST::MapObjectUnkWDST() :
    mUnk_54(NNS_G3dGetMdl(GET_PROFILE_20_50(MapObjectProfileUnkWDST))),
    mUnk_B4(10),
    mUnk_BC(0),
    mUnk_BE(0),
    mUnk_C0(),
    mUnk_EC(5),
    mUnk_E4(0),
    mUnk_E8(0),
    mUnk_EE(0),
    mUnk_F0(0),
    mUnk_F4(4),
    mUnk_F8(0),
    mUnk_FC(0),
    mUnk_100(0),
    mUnk_104(0),
    mUnk_108(0),
    mUnk_10C(false),
    mUnk_10D(0),
    mUnk_10E(0),
    mUnk_10F(0),
    mUnk_110(-1),
    mUnk_114(-1),
    mUnk_118(0),
    mUnk_11C(0),
    mUnk_120(0),
    mUnk_124(0),
    mUnk_126(0),
    mUnk_128(),
    mUnk_150(0),
    mUnk_151(0),
    mUnk_154(),
    mUnk_160(-1),
    mUnk_15C(0),
    mUnk_164(0),
    mUnk_168(0),
    mUnk_16C(0) {}

extern void func_ov101_02183884(int index, unk32 param2, unk32 param3);

// non-matching (dealing with that has_flag condition)
bool MapObjectUnkWDST::Init(void) {
    mUnk_B8       = mUnk_20.mParams[0];
    bool has_flag = GET_FLAG2(gpMiscAdvManager->mSongs, mUnk_B8);
    bool var      = true;
    if (has_flag == 0) {
        var = false;
    }
    mUnk_10F = var;
    if ((has_flag & 0xFF) != 0) {
        return false;
    }

    if (this->func_ov000_0209d29c(0)) {
        return false;
    }

    func_ov101_02183884(mUnk_B8, mUnk_20.mUnk_08[0], mUnk_20.mUnk_0A[0]);

    mUnk_10    = &data_ov094_021794cc;
    mUnk_18[0] = 0x10;

    data_ov000_020b52e8.mUnk_04 = this;
    data_ov000_020b52e8.func_ov000_0206fb00(mUnk_B8, &mPos);

    data_0204a088->func_ov000_020611dc(this, 9);

    if (mUnk_B8 == 2) {
        if (this->func_ov000_0209d29c(1)) {
            this->func_ov094_02172c94(0);
        } else {
            this->func_ov094_02172c94(6);
        }
    } else {
        this->func_ov094_02172c94(0);
    }

    return true;
}

void MapObjectUnkWDST::Setup(void) {
    if (mUnk_B4 != 6) {
        return;
    }

    UnkStruct_027e0cd8_0C_1D0* pUnkStruct = gpCourseManager->func_ov000_02082164();
    if (pUnkStruct == NULL) {
        return;
    }
    pUnkStruct->func_ov031_020d9314(4, this);
}

void MapObjectUnkWDST::vfunc_08(void) {}

void MapObjectUnkWDST::func_ov094_02171fbc(void) {
    if (this->func_ov000_0209d274(PlayerType_Link) >= FX_F32_TO_FX32(2.5f)) {
        return;
    }

    if (!mUnk_10C) {
        return;
    }

    if (!this->func_ov000_0209d29c(0)) {
        return;
    }
    GetAdventureModeManager()->func_ov024_020c6d04()->mUnk_C4 = 0x1;
    data_ov000_020b51b8.func_ov000_0206d274(0x83);
    this->func_ov094_02172c94(3);
}

void MapObjectUnkWDST::func_ov094_02172030(void) {}

void MapObjectUnkWDST::func_ov094_02172290(void) {
    if (!data_027e09b8->func_01ffd420()) {
        if (this->mUnk_B8 != 2) {
            data_027e0d34->TryItemGive(this->mUnk_B8 + ItemId_PanFluteSong_101);
        }

        this->func_ov094_02172c94(5);
    }
}

void MapObjectUnkWDST::vfunc_0C(void) {
    this->vfunc_08();
}

void MapObjectUnkWDST::func_ov094_021722f4(void) {}

void MapObjectUnkWDST::func_ov094_021726a0(void) {
    mPos.y = mUnk_118;
}

void MapObjectUnkWDST::func_ov094_021726ac(void) {}
void MapObjectUnkWDST::func_ov094_021727d4(void) {}

struct UnkStruct_func_ov094_021728a4 {
    /* 000 */ PAD(0x00, 0x2BC);
    /* 2BC */ unk32 mUnk_2BC;
};

void MapObjectUnkWDST::func_ov094_021728a4(void) {
    if (mUnk_160 == -1) {
        return;
    }

    if (data_027e09b8->func_ov000_020732ec(mUnk_160)) {
        Actor* actor = gpActorManager->func_01fff3b4(mUnk_15C);
        // INFO: Placeholder UnkStruct to access mUnk_2BC
        if (actor != NULL && ((UnkStruct_func_ov094_021728a4*) actor)->mUnk_2BC < 6) {
            data_027e0ce0->func_ov000_0208bde4(0, 9, &actor->mPos, 0xCD);
        }
    }
}

void MapObjectUnkWDST::func_ov094_02172930(void) {}
void MapObjectUnkWDST::vfunc_00(void) {}
bool MapObjectUnkWDST::vfunc_04(void) {}

bool MapObjectUnkWDST::vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) {
#pragma unused(param1, param3)
    if (param2 == 4) {
        return true;
    }
    return true;
}

void MapObjectUnkWDST::vfunc2_00(void) {}
unk32 MapObjectUnkWDST::vfunc_28(PlayerType playerType, unk32 param2, unk32 param3) {}
void MapObjectUnkWDST::func_ov094_02172c94(unk32 param1) {}
void MapObjectUnkWDST::vfunc_14(unk32 param1) {}
void MapObjectUnkWDST::func_ov094_021731e4(void) {}
void MapObjectUnkWDST::func_ov094_02173464(void) {}
void MapObjectUnkWDST::func_ov094_02173494(void) {}
void MapObjectUnkWDST::func_ov094_021734d4(void) {}

void MapObjectUnkWDST::vfunc2_08(unk32 param1) {
    mUnk_10C = true;
    mUnk_10D = 0;
    mUnk_10E = 0;
}

void MapObjectUnkWDST::vfunc_58(unk32 param1, unk32 param2) {
    mUnk_10D = 1;
}

void MapObjectUnkWDST::vfunc_5C(unk32 param1) {}
void MapObjectUnkWDST::vfunc_60() {}

void MapObjectUnkWDST::func_ov094_02173578(void) {
    this->func_ov094_02173620();
}

unk32 MapObjectUnkWDST::func_ov094_02173584(unk32 param1) {}

unk32 MapObjectUnkWDST::func_ov094_02173618(void) {
    return 0x2800; // FX 2.5f ?
}

void MapObjectUnkWDST::func_ov094_02173620(void) {}
void MapObjectUnkWDST::func_ov094_02173680(void) {}

void MapObjectUnkWDSTBase_4::vfunc_08() {}
