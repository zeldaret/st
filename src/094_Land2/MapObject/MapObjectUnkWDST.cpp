#include "MapObject/MapObjectUnkWDST.hpp"
#include "Actor/Actor.hpp"
#include "Actor/ActorId.hpp"
#include "Actor/ActorManager.hpp"
#include "Actor/ActorUnkNAVI.hpp"
#include "Actor/Actor_Derived1.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "Game/GameModeManager.hpp"
#include "Item/Item.hpp"
#include "MainGame/AdventureMode.hpp"
#include "MainGame/MiscAdvManager.hpp"
#include "MapObject/MapObject.hpp"
#include "MapObject/MapObjectManager.hpp"
#include "MapObject/MapObjectUnkGSST.hpp"
#include "MapObject/MapObjectUnkSWCB.hpp"
#include "MapObject/MapObjectUnkTRWS.hpp"
#include "Player/TouchControl.hpp"
#include "RefStruct.hpp"
#include "System/Random.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_02049b18.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e09b4.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e09bc.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"
#include "Unknown/UnkStruct_ov000_020b4ec4.hpp"
#include "Unknown/UnkStruct_ov000_020b51b8.hpp"
#include "Unknown/UnkStruct_ov000_020b52e8.hpp"
#include "flags.h"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/types.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"

extern MapObjectUnkWDST* data_ov094_021793e8;
extern MapObject_10 data_ov094_021794cc;
extern unk32 data_ov094_021761a4[5]; // = {0x8F, 0x91, 0x93, 0x95, 0x97};
extern u16 data_ov094_02176190[5];   // = {0x46, 0x55, 0x5C, 0x8A, 0x78};
extern u16 data_ov094_0217619a[5];   // = {0xC8, 0xD9, 0xD5, 0x14C, 0xF0};
extern MtxFx43 data_ov094_021761b8; // = {0x917, 0x918, 0x919, 0x91A, 0x91B, 0x91C, 0x91D, 0x91E, 0x91F, 0x920, 0x921, 0x922};//
                                    // MtxFx43 to enable batch copy of 12 elements

struct UnkStruct_data_ov094_02178218 {
    /* 00 */ VecFx32Cpp vec0;
    /* 04 */ VecFx32Cpp vec1;
    UnkStruct_data_ov094_02178218() :
        vec0(0x10002, 0x10009, 0x10006),
        vec1(FX32_ONE, 0, FX32_ONE) {} // Not matching
};
UnkStruct_data_ov094_02178218 data_ov094_02178218;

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
    mUnk_B4(MapObjectUnkWDSTState_Max),
    mUnk_BC(0, 0),
    mUnk_C0(),
    mUnk_EC(5),
    mUnk_E4(0),
    mUnk_E8(0),
    mUnk_EE(0, 0),
    mUnk_F4(4),
    mUnk_F8(0),
    mUnk_FC(0, 0, 0),
    mUnk_108(0),
    mUnk_10C(false),
    mUnk_10D(false),
    mUnk_10E(false),
    mUnk_10F(0),
    mUnk_110(PlayerType_None),
    mUnk_114(PlayerType_None),
    mUnk_118(0),
    mUnk_11C(0),
    mUnk_120(NULL),
    mUnk_124(0, 0),
    mUnk_128(),
    mUnk_150(0),
    mUnk_151(0),
    mUnk_154(),
    mUnk_160(PlayerType_None),
    mUnk_15C(0),
    mUnk_164(0),
    mUnk_168(0),
    mUnk_16C(0) {}

MapObjectUnkWDST::~MapObjectUnkWDST() {
    data_ov000_020b52e8.func_ov000_0206fbcc(3);
    data_ov000_020b52e8.mUnk_04 = NULL;
}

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
            this->func_ov094_02172c94(MapObjectUnkWDSTState_0);
        } else {
            this->func_ov094_02172c94(MapObjectUnkWDSTState_6);
        }
    } else {
        this->func_ov094_02172c94(MapObjectUnkWDSTState_0);
    }

    return true;
}

void MapObjectUnkWDST::Setup(void) {
    if (mUnk_B4 != MapObjectUnkWDSTState_6) {
        return;
    }

    UnkStruct_027e0cd8_0C_1D0* pUnkStruct = gpCourseManager->func_ov000_02082164();
    if (pUnkStruct == NULL) {
        return;
    }
    pUnkStruct->func_ov031_020d9314(4, this);
}

void MapObjectUnkWDST::vfunc_08(void) {
    mUnk_C0.func_02014478(&data_02049b18.mUnk_06.mTouchControl.mState, 2);

    if (mUnk_B4 <= (u32) MapObjectUnkWDSTState_1) {
        data_ov000_020b52e8.func_ov000_0206fb00(mUnk_B8, &mPos);
    }

    switch (mUnk_B4) {
        case MapObjectUnkWDSTState_0:
            this->func_ov094_02171fbc();
            break;
        case MapObjectUnkWDSTState_1:
            this->func_ov094_02171fbc();
            break;
        case MapObjectUnkWDSTState_3:
            this->func_ov094_02172030();
            break;
        case MapObjectUnkWDSTState_2:
            this->func_ov094_021722f4();
            break;
        case MapObjectUnkWDSTState_4:
            this->func_ov094_02172290();
            break;
        case MapObjectUnkWDSTState_5:
            this->Kill();
            break;
        case MapObjectUnkWDSTState_6:
            this->func_ov094_021726a0();
            break;
        case MapObjectUnkWDSTState_7:
            this->func_ov094_021726ac();
            break;
        case MapObjectUnkWDSTState_8:
            this->func_ov094_021727d4();
            break;
        case MapObjectUnkWDSTState_9:
            this->func_ov094_021728a4();
            break;
        default:
            break;
    }

    mUnk_BC.Update();
    mUnk_EE.Update();
}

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
    this->func_ov094_02172c94(MapObjectUnkWDSTState_3);
}

// non-matching (instruction order mainly)
void MapObjectUnkWDST::func_ov094_02172030(void) {
    if (mUnk_BC.GetValue() == 0xF && !mUnk_10E) {
        unk32 songIndex = mUnk_B8;
        SET_FLAG2(gpMiscAdvManager->mSongs, songIndex);

        data_0204a088->func_ov000_020611fc(1);
        mUnk_10E = true;

        UnkStackStruct1 unkStackStruct;
        func_ov000_02072fd0(&unkStackStruct);
        unkStackStruct.mUnk_00 = -0x80;
        unkStackStruct.mUnk_3A = 2;
        unkStackStruct.mUnk_3B = 2;
        unkStackStruct.mUnk_18.Copy(0x3C);

        fx32 dataX = data_ov094_02178218.vec1.vec.x;
        fx32 dataZ = data_ov094_02178218.vec1.vec.z;
        fx32 dataY = data_ov094_02178218.vec1.vec.y;

        fx32 z = dataZ + mPos.z;
        fx32 y = dataY + mPos.y;
        fx32 x = dataX + mPos.x;

        unkStackStruct.mUnk_0C.x = x;
        unkStackStruct.mUnk_0C.y = y;
        unkStackStruct.mUnk_0C.z = z;
        SET_FLAG2(unkStackStruct.mUnk_38, 7);
        mUnk_114 = data_027e09b8->func_ov000_02073388(&unkStackStruct, 0);
        data_ov000_020b52e8.func_ov000_0206fbcc(3);
        return;
    }

    if (mUnk_114 != PlayerType_None) {
        unk32 cond;
        if (data_ov000_020b51b8.mUnk_08[2] != NULL) {
            cond = 1;
        } else {
            cond = 0;
        }
        if (cond == 0 && data_027e09b8->func_ov000_020732fc(mUnk_114)) {
            mUnk_114 = PlayerType_None;
            data_027e0d34->func_ov031_020d996c();

            if (mUnk_B8 == 1) {
                this->func_ov094_02172c94(MapObjectUnkWDSTState_8);
            } else {
                if (mUnk_B8 == 4) {
                    if (mUnk_164 != NULL) {
                        mUnk_164->func_ov031_02104a24();
                    }
                    this->func_ov094_02172c94(MapObjectUnkWDSTState_2);
                } else if (mUnk_B8 == 0) {
                    if (mUnk_168 != NULL) {
                        mUnk_168->func_ov031_0210c15c();
                    }
                    this->func_ov094_02172c94(MapObjectUnkWDSTState_2);
                } else if (mUnk_B8 == 3) {
                    if (mUnk_16C != NULL) {
                        mUnk_16C->func_ov058_02152564();
                    }
                    this->func_ov094_02172c94(MapObjectUnkWDSTState_2);
                } else {
                    this->func_ov094_02172c94(MapObjectUnkWDSTState_2);
                }
            }
            func_ov000_02065f44(&mUnk_128, 0, 0);
            return;
        }
    }
    if (mUnk_150) {
        this->func_ov094_02173680();
    }
}

void MapObjectUnkWDST::func_ov094_02172290(void) {
    if (!data_027e09b8->func_01ffd420()) {
        if (this->mUnk_B8 != 2) {
            data_027e0d34->TryItemGive(this->mUnk_B8 + ItemId_PanFluteSong_101);
        }

        this->func_ov094_02172c94(MapObjectUnkWDSTState_5);
    }
}

void MapObjectUnkWDST::vfunc_0C(void) {
    this->vfunc_08();
}

void MapObjectUnkWDST::func_ov094_021722f4(void) {
    if (data_027e09b8->func_ov000_020732ec(mUnk_110) == 0) {
        mUnk_BC.Set(0, 0x5A);
        return;
    }

    if (mUnk_BC.HasReachedMaxU()) {
        mUnk_110 = PlayerType_None;
        this->func_ov094_02172c94(MapObjectUnkWDSTState_4);
        return;
    }

    VecFx32 vec1, vec2;
    this->func_ov094_021731e4(&vec2, this, 0x99A);
    mUnk_FC.CopyOut(&vec2);

    switch (mUnk_F4) {
        case 0:
            if (mUnk_BC.GetValueU() > 0x14) {
                mUnk_F8 += 0xC;
                mPos.y += mUnk_F8;
                mUnk_108 += mUnk_F8;
                for (UnkStruct_ov094_02169494* var = &mUnk_154[0]; var != (UnkStruct_ov094_02169494*) &mUnk_15C; var++) {
                    UnkSystem7_UnkStruct_00* pUnk = var->mUnk_00;
                    if (pUnk != NULL) {
                        pUnk->mUnk_28.x = mPos.x + pUnk->mUnk_20->mUnk_00->mUnk_04.x;
                        pUnk->mUnk_28.y = mPos.y + pUnk->mUnk_20->mUnk_00->mUnk_04.y;
                        pUnk->mUnk_28.z = mPos.z + pUnk->mUnk_20->mUnk_00->mUnk_04.z;
                    }
                }
            } else if (mUnk_BC.GetValue() == 0x14) {
                vec1 = mPos;
                vec1.y += FX_F32_TO_FX32(0.2f);
                data_027e0cec->func_ov000_0209feac(0x822, &vec1, 4, 0, 0);
                data_027e09a8->func_ov000_02071b30(0x110, &mPos, 0);
                data_027e0cec->func_ov000_0209ff8c(&mUnk_154[0], 0x915, &mPos, 4);
                data_027e0cec->func_ov000_0209ff8c(&mUnk_154[1], 0x916, &mPos, 4);
            }
            break;
        case 1:
            if (mUnk_BC.GetValueU() > 0x28) {
                MapManagerBase* mapMngr = gpCourseManager->mpMapMgr;
                mUnk_F8 -= 0x30;
                mPos.y += mUnk_F8;
                if (mPos.y < mapMngr->vfunc_28(&mPos, 1, 0)) {
                    data_027e0cec->func_ov000_0209feac(0x8FF, &mPos, 4, 0, 0);
                    data_027e0cec->func_ov000_0209feac(0x900, &mPos, 4, 0, 0);
                    data_027e0cec->func_ov000_0209feac(0x822, &mPos, 4, 0, 0);
                    this->func_ov094_02172c94(MapObjectUnkWDSTState_4);
                }
            } else if (mUnk_BC.GetValueU() > 0x14) {
                mUnk_F8 += 0x18;
                mPos.y += mUnk_F8;
            } else if (mUnk_BC.GetValueU() == 0x14) {
                data_027e0cec->func_ov000_0209feac(0x8FF, &mPos, 4, 0, 0);
                data_027e0cec->func_ov000_0209feac(0x900, &mPos, 4, 0, 0);
                data_027e0cec->func_ov000_0209feac(0x822, &mPos, 4, 0, 0);
            }
            break;
        case 2:
            if (mUnk_BC.GetValueU() > 0x14) {
                mPos.y -= 0x60;
            } else if (mUnk_BC.GetValueU() == 0x14) {
                data_027e0cec->func_ov000_0209feac(0x8FF, &mPos, 4, 0, 0);
                data_027e0cec->func_ov000_0209feac(0x900, &mPos, 4, 0, 0);
                data_027e0cec->func_ov000_0209feac(0x822, &mPos, 4, 0, 0);
            }
            break;
        case 3:
            if (mUnk_BC.GetValueU() != 0x14) {
                break;
            }
            data_027e0cec->func_ov000_0209feac(0x8FF, &mPos, 4, 0, 0);
            data_027e0cec->func_ov000_0209feac(0x900, &mPos, 4, 0, 0);
            data_027e0cec->func_ov000_0209feac(0x822, &mPos, 4, 0, 0);
            this->func_ov094_02172c94(MapObjectUnkWDSTState_4);
            break;
        default:
            break;
    }
    data_027e0ce0->func_ov000_0208bde4(0, 9, &mPos, 0xCD);
}

void MapObjectUnkWDST::func_ov094_021726a0(void) {
    mPos.y = mUnk_118;
}

void MapObjectUnkWDST::func_ov094_021726ac(void) {
    if (mUnk_BC.GetValue() >= 0x14U) {
        mPos.y = func_02015a18(mUnk_BC.GetValue() << 0xC, 0x14000, mUnk_118, 0, mUnk_BC.GetMax() << 0xC, mUnk_11C, 0);
    }

    VecFx32 vec1, vec2;
    this->func_ov094_021731e4(&vec2, this, 0x99A);
    mUnk_FC.CopyOut(&vec2);

    if (mUnk_BC.GetValue() == 0x1E) {
        vec1   = mPos;
        vec1.y = mUnk_11C;
        data_027e0cec->func_ov000_0209ff8c(&mUnk_120, 0x800, &vec1, 4);
        data_027e09a8->func_ov000_02071b30(0x111, &mPos, 0);
    }

    if (mUnk_BC.HasReachedMaxU()) {
        data_027e09a8->func_ov000_020716dc(1);
        this->func_ov000_0209d2c4(1, true);
        this->func_ov094_02172c94(MapObjectUnkWDSTState_0);
        mUnk_120.func_ov000_020a0334();
    }
}

struct UnkStruct_func_ov094_021728a4 {
    /* 000 */ PAD(0x00, 0x2BC);
    /* 2BC */ unk32 mUnk_2BC;
};

void MapObjectUnkWDST::func_ov094_021727d4(void) {
    if (mUnk_160 == PlayerType_None) {
        return;
    }

    if (data_027e09b8->func_ov000_020732ec(mUnk_160) == 0) {
        return;
    }

    Actor* actor = gpActorManager->func_01fff3b4(mUnk_15C);
    if (actor == NULL) {
        return;
    }

    UnkStruct_027e09bc_0C* pUnkStruct = data_027e09bc->mUnk_04[1][0];
    pUnkStruct->func_ov000_02078764(&actor->mPos, func_ov000_02077590(1), 5);
    data_027e0ce0->func_ov000_0208bde4(0, 9, &actor->mPos, 0xCD);

    if (((UnkStruct_func_ov094_021728a4*) actor)->mUnk_2BC == 3) {
        this->func_ov094_02172c94(MapObjectUnkWDSTState_9);
    }
}

void MapObjectUnkWDST::func_ov094_021728a4(void) {
    if (mUnk_160 == PlayerType_None) {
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

void MapObjectUnkWDST::func_ov094_02172930(void) {
    if (mUnk_B4 != MapObjectUnkWDSTState_9) {
        return;
    }

    if (mUnk_160 == PlayerType_None) {
        return;
    }

    if (data_027e09b8->func_ov000_020732ec(mUnk_160) == 0) {
        return;
    }

    UnkStruct_027e09bc_0C* pUnkStruct = data_027e09bc->mUnk_04[1][0];
    pUnkStruct->func_ov000_02078764(&mPos, func_ov000_02077590(1), 0);

    VecFx32* linkPos = data_027e0ce0->func_01fff148(PlayerType_Link);
    UnkAngleStruct angle;
    angle.angle_s               = FX_Atan2Idx(mPos.x - linkPos->x, mPos.z - linkPos->z);
    UnkStruct_027e0ce0* dataVar = data_027e0ce0;
    linkPos                     = dataVar->func_01fff148(PlayerType_Link);
    dataVar->func_ov000_0208bbd4(PlayerType_Link, linkPos, angle);

    this->func_ov094_02172c94(MapObjectUnkWDSTState_2);
    data_027e09b8->func_ov000_020732fc(mUnk_160);
}

void MapObjectUnkWDST::vfunc_00(void) {
    if (this->vfunc_04()) {
        this->func_ov094_02172c94(MapObjectUnkWDSTState_7);
    }
}

bool MapObjectUnkWDST::vfunc_04(void) {
    if (mUnk_B8 == 2 && (unk32) GET_FLAG2(gpMiscAdvManager->mSongs, SongFlag_Discovery) != 0) {
        VecFx32 vec = mPos;
        vec.y       = mUnk_11C;
        if (func_01ffb9cc(&vec, data_027e0ce0->func_01fff148(PlayerType_Link)) < FX_F32_TO_FX32(2.5f) &&
            mUnk_B4 == MapObjectUnkWDSTState_6) {
            return true;
        }
    }
    return false;
}
#pragma optimization_level 1

bool MapObjectUnkWDST::vfunc_1C(RefStruct param1, unk32 param2, VecFx32* param3) {
#pragma unused(param1, param3)
    bool r0 = true;

    if (param2 == 4) {
        return true;
    }

    if (r0) {
        r0 = false;
    }

    return true;
}

#pragma optimization_level reset

// non-matching (instruction order)
void MapObjectUnkWDST::vfunc2_00(unk32* param1) {
    MtxFx43 stackArr = data_ov094_021761b8; // MtxFx43 to enable batch copy of 12 elements
    if (mUnk_B4 == MapObjectUnkWDSTState_1) {
        data_027e0cec->func_ov000_0209feac(((u64*) stackArr.values)[param1[2]], &mPos, 4, 0, 0);
        data_027e0cec->func_ov000_0209feac(((u64*) &stackArr.values[1])[param1[2]], &mPos, 4, 0, 0);
    }

    unk32 val1 = mUnk_E4;
    unk32 val2 = param1[2];
    mUnk_E8    = val1;
    mUnk_E4    = val2;
    mUnk_EC    = gRandom.Next32(6) + 5;
    mUnk_EE.Set(0, -1);
}

// non-matching (weird operation on profile guard + store function pointer inside a vecfx32 on the stack?)
unk32 MapObjectUnkWDST::vfunc_28(PlayerType playerType, unk32 param2, unk32 param3) {
#pragma unused(playerType, param2, param3)
    ActorUnk_vfunc_B0 actorVfuncB0;
    actorVfuncB0.mUnk_0C = 0x10023;
    actorVfuncB0.mUnk_14 = 0;
    actorVfuncB0.mUnk_28 = (uintptr_t) this;
    actorVfuncB0.mUnk_32 = 6;
    VecFx32_Copy(&mPos, &actorVfuncB0.mUnk_34);

    data_027e09b8->func_ov000_02073470(&actorVfuncB0, 0);
    data_ov094_021793e8 = this;

    this->func_ov094_02172c94(MapObjectUnkWDSTState_1);

    return 0;
}

// non-matching (regalloc in FX_Atan2idx call)
void MapObjectUnkWDST::func_ov094_02172c94(MapObjectUnkWDSTState param1) {
    mUnk_B4 = param1;
    mUnk_BC.Set(0, -1);
    VecFx32_Reset(&mUnk_FC);

    switch (param1) {
        case MapObjectUnkWDSTState_0:
            mUnk_10C = false;
            SET_FLAG(mFlags, MapObjFlag_9);
            break;
        case MapObjectUnkWDSTState_1:
            mUnk_10C = false;
            UNSET_FLAG(mFlags, MapObjFlag_9);
            break;
        case MapObjectUnkWDSTState_3:
            UNSET_FLAG(mFlags, MapObjFlag_9);
            break;
        case MapObjectUnkWDSTState_2: {
            UNSET_FLAG(mFlags, MapObjFlag_9);
            mUnk_10 = NULL;

            data_ov000_020b52e8.func_ov000_0206fbcc(3);

            mUnk_BC.Set(0, 0x5A);
            mUnk_F4 = 0;

            UnkStackStruct1 unkStackStruct;
            func_ov000_02072fd0(&unkStackStruct);
            unkStackStruct.mUnk_08 = 0x5A;
            unkStackStruct.mUnk_00 = 0x80;
            unkStackStruct.mUnk_3A = 2;
            unkStackStruct.mUnk_18.Copy(1);
            SET_FLAG2(unkStackStruct.mUnk_38, 7);
            VecFx32_Copy(&mPos, &unkStackStruct.mUnk_0C);
            mUnk_110 = data_027e09b8->func_ov000_02073388(&unkStackStruct, 0);

            VecFx32* linkPos            = data_027e0ce0->func_01fff148(PlayerType_Link);
            u16 angle                   = FX_Atan2Idx(mPos.x - linkPos->x, mPos.z - linkPos->z);
            UnkStruct_027e0ce0* dataVar = data_027e0ce0;
            dataVar->func_ov000_0208bbd4(PlayerType_Link, dataVar->func_01fff148(PlayerType_Link), angle);
            break;
        }
        case MapObjectUnkWDSTState_6:
            mUnk_118 = mPos.y - FX_F32_TO_FX32(2.0f);
            mUnk_11C = mPos.y;
            break;
        case MapObjectUnkWDSTState_7:
            UnkStackStruct1 unkStackStruct;
            func_ov000_02072fd0(&unkStackStruct);
            unkStackStruct.mUnk_08 = 0x5A;
            unkStackStruct.mUnk_00 = 0x80;
            unkStackStruct.mUnk_3A = 2;
            unkStackStruct.mUnk_18.Copy(1);
            SET_FLAG2(unkStackStruct.mUnk_38, 7);
            VecFx32_Copy(&mPos, &unkStackStruct.mUnk_0C);
            unkStackStruct.mUnk_0C.y = mUnk_11C;
            mUnk_110                 = data_027e09b8->func_ov000_02073388(&unkStackStruct, 0);

            mPos.y = mUnk_118;
            mUnk_BC.Set(0, 0x46);
            break;
        case MapObjectUnkWDSTState_8: {
            ActorParams params;
            params.mUnk_28.Reset();
            params.func_ov000_020975f8();
            VecFx32_Copy(&mPos, &params.mInitialPos);
            RefStruct actorRef;
            Actor::func_ov000_020973f4(&actorRef, &data_ov000_020b539c_eur, ActorId_NAVI, &params, 0);
            mUnk_15C            = actorRef;
            ActorUnkNAVI* actor = (ActorUnkNAVI*) gpActorManager->func_01fff3b4(mUnk_15C);
            if (actor != NULL) {
                actor->mUnk_324 = this;
                actor->func_ov052_021352b0();
            }

            UnkStackStruct1 unkStackStruct;
            func_ov000_02072fd0(&unkStackStruct);
            unkStackStruct.mUnk_00 = 0x80;
            unkStackStruct.mUnk_3A = 2;
            unkStackStruct.mUnk_3B = 2;
            unkStackStruct.mUnk_18.Copy(1);
            SET_FLAG2(unkStackStruct.mUnk_38, 7);
            VecFx32_Copy(&mPos, &unkStackStruct.mUnk_0C);
            mUnk_160 = data_027e09b8->func_ov000_02073388(&unkStackStruct, 0);
            break;
        }
        case MapObjectUnkWDSTState_9: {
            ActorUnkNAVI* actor = (ActorUnkNAVI*) gpActorManager->func_01fff3b4(mUnk_15C);
            if (actor != NULL) {
                actor->func_ov052_02135310();
            }
            mUnk_151 = 0;
            break;
        }
        case MapObjectUnkWDSTState_4:
        case MapObjectUnkWDSTState_5:
        default:
            break;
    }
}

void MapObjectUnkWDST::vfunc_14(unk32 param1) {
#pragma unused(param1)
    bool cond = true;
    if (mUnk_B4 != MapObjectUnkWDSTState_4 && mUnk_B4 != MapObjectUnkWDSTState_5) {
        cond = false;
    }
    if (cond) {
        return;
    }

    VecFx32 vec1;
    fx32 x = mPos.x + mUnk_FC.vec.x;
    fx32 z = mPos.z + mUnk_FC.vec.z;
    fx32 y = mPos.y + mUnk_FC.vec.y;
    vec1.x = x;
    vec1.y = y;
    vec1.z = z;
    mUnk_54.vfunc_18(&vec1);

    u16 ret = data_ov000_020b4ec4.func_01ffc768(3);

    VecFx32 vec2;
    x      = mPos.x + mUnk_FC.vec.x;
    z      = mPos.z + mUnk_FC.vec.z;
    y      = mPos.y + mUnk_FC.vec.y;
    vec2.x = x;
    vec2.y = y;
    vec2.z = z;
    data_027e09b4->func_ov017_020c0a30(&vec2, 0x800, 0x800, ret, 0xC);
}

// non-matching
void MapObjectUnkWDST::func_ov094_021731e4(VecFx32* param1, MapObjectUnkWDST* param2, unk32 param3) {
    // INFO: This function is mainly a duplicate of a part of MapObjectUnkSTAT::func_ov063_0215f7ac (inside if (30 < counter &&
    // counter < 50)).
    // It appears to be the same code indeed, except for the last VecFx_Init part where there are FX_MUL here.
    // The function does not match at all, but the logic looks right as is.
    u32 randomVal  = gRandom.Next32(0x15);
    s32 gRandomVal = ((u32*) gRandom.mRandomValue)[0];
    func_02039d60((s32) (randomVal - 10) * 0.004f, 0);

    fx32 z;
    // if (((s32) gRandom.mRandomValue[0]) >= 0) {
    // bls on gRandomVal (u32)
    if (gRandomVal >= 0) {
        z = func_0203ab58(0x3F000000, (s32) (gRandom.Next32(0x15) - 10) * 0.004f * 4096.0f);
    } else {
        z = func_0203ad88((s32) (gRandom.Next32(0x15) - 10) * 0.004f * 4096.0f, 0x3F000000);
    }
    z = FX_MUL(z, param3);

    func_02039d60((s32) (gRandom.Next32(0x15) - 10) * 0.004f, 0);
    gRandomVal = ((u32*) gRandom.mRandomValue)[0];

    fx32 x;
    if (gRandomVal >= 0) {
        x = func_0203ab58(0x3F000000, (s32) (gRandom.Next32(0x15) - 10) * 0.004f * 4096.0f);
    } else {
        x = func_0203ad88((s32) (gRandom.Next32(0x15) - 10) * 0.004f * 4096.0f, 0x3F000000);
    }
    x = FX_MUL(x, param3);

    VecFx32_Init(x, 0, z, param1);
}

unk32 MapObjectUnkWDST::func_ov094_02173464(void) {

    if (data_ov094_021793e8->func_ov094_02173494()) {
        data_ov094_021793e8->func_ov094_021734d4();
        return 1;
    }
    return 0;
}

bool MapObjectUnkWDST::func_ov094_02173494() {
    if (GET_FLAG2(mUnk_C0.mFlags, TouchFlag_None)) {
        if (data_0204a110.func_01ff9b64() == -1) {
            return true;
        }
    }
    if (mUnk_10C) {
        return true;
    } else {
        return false;
    }
}

void MapObjectUnkWDST::func_ov094_021734d4() {
    if (mUnk_10E) {
        this->func_ov094_02172c94(MapObjectUnkWDSTState_3);
    } else {
        this->func_ov094_02172c94(MapObjectUnkWDSTState_0);
    }
}

void MapObjectUnkWDST::vfunc2_08(unk32 param1) {
#pragma unused(param1)
    mUnk_10C = true;
    mUnk_10D = false;
    mUnk_10E = false;
}

void MapObjectUnkWDST::vfunc_58(unk32 param1, unk32 param2) {
#pragma unused(param1, param2)
    mUnk_10D = true;
}

void MapObjectUnkWDST::vfunc_5C(unk32 param1) {
#pragma unused(param1)
    if (mUnk_10E && mUnk_10D) {
        data_027e0d34->func_ov031_020d994c();
        data_ov000_020b51b8.func_ov000_0206d274(data_ov094_021761a4[mUnk_B8]);
        mUnk_10D = false;
    }
}

void MapObjectUnkWDST::vfunc_60() {}

void MapObjectUnkWDST::func_ov094_02173578(void) {
    this->func_ov094_02173620();
}

unk32 MapObjectUnkWDST::func_ov094_02173584(unk32 param1) {
    UnkStruct_ov000_020b34c4 unkStruct(MapObjectId_WDST);
    MapObject** ppMapObj = gpMapObjManager->func_01fff520(&unkStruct, gpMapObjManager->mMapObjTable);
    if (gpMapObjManager->mUnk_08 == ppMapObj) {
        return false;
    }
    bool fail                = true;
    MapObjectUnkWDST* mapObj = (MapObjectUnkWDST*) *ppMapObj;
    if (mapObj->mUnk_B4 != MapObjectUnkWDSTState_4 && mapObj->mUnk_B4 != MapObjectUnkWDSTState_5) {
        fail = false;
    }
    if (fail) {
        return false;
    }
    return param1 == mapObj->mUnk_20.mParams[0];
}

unk32 MapObjectUnkWDST::func_ov094_02173618(void) {
    return 0x2800; // FX 2.5f ?
}

void MapObjectUnkWDST::func_ov094_02173620(void) {
    if (!mUnk_10E) {
        return;
    }

    mUnk_124.Set(0, data_ov094_0217619a[mUnk_B8]);
    mUnk_150 = 1;
    func_ov000_02065f14(&mUnk_128, 0, 0);
    data_0204e5f8.func_0201b9a8(&mUnk_128);
}

void MapObjectUnkWDST::func_ov094_02173680(void) {
    if (mUnk_10E) {
        VecFx32 vec1, vec4, vec2, vec3;
        fx32 x = mPos.x + data_ov094_02178218.vec1.vec.x;
        fx32 z = mPos.z + data_ov094_02178218.vec1.vec.z;
        fx32 y = mPos.y + data_ov094_02178218.vec1.vec.y;
        vec1.x = x;
        vec1.y = y;
        vec1.z = z;

        if (mUnk_124.GetValue()) {
            fx32 atanVal = FX_Atan2Idx(0, FX32_ONE);
            data_027e0ce0->func_ov000_0208bbd4(PlayerType_Link, &vec1, atanVal);
            UnkStruct_027e09bc_0C* pUnkStruct = data_027e09bc->mUnk_04[1][0];
            pUnkStruct->func_ov000_02078764(&vec1, func_ov000_02077590(0x3C), 0);
        }

        if (mUnk_124.GetValueU() >= data_ov094_02176190[mUnk_B8]) {
            VecFx32_Copy(&vec1, &vec2);
            fx32 ret1 = func_02015a18(mUnk_124.GetValue() << 0xC, data_ov094_02176190[mUnk_B8] << 0xC, 0, 0,
                                      mUnk_124.GetMax() << 0xC, 0x1000, 0);

            fx16 ret2 = FX_Whole(ret1 * FX_F32_TO_FX32(2.666f));
            ret2 += -FX_F32_TO_FX32(1.3775f); // Probably some formula (matches)
            vec3 = vec2;

            fx32 sinVal = FX_MUL(SIN(ret2), FX_F32_TO_FX32(6.0f));
            fx32 cosVal = FX_MUL(COS(ret2), FX_F32_TO_FX32(6.0f));

            vec4.x = vec3.x + sinVal;
            vec4.y = vec3.y + FX_F32_TO_FX32(1.5f);
            vec4.z = vec3.z + cosVal;

            data_027e09bc->mUnk_04[1][0]->func_ov000_020787b8(&vec2, &vec4, 0);
        }

        mUnk_124.Update();
    }
}

void MapObjectUnkWDSTBase_4::vfunc4_08() {}
