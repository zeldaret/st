#include "Player/PlayerSceneChange.hpp"
#include "Actor/ActorManager.hpp"
#include "Actor/Actor_Derived1.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "MapObject/MapObjectManager.hpp"
#include "MapObject/MapObjectUnkDRTY.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0cdc.hpp"
#include "Unknown/UnkStruct_ov000_020b3000.hpp"

#include "math.hpp"

#define SIN2(table, n) ((table)[2 * ((n) >> 4)])
#define COS2(table, n) ((table)[2 * ((n) >> 4) + 1])

PlayerSceneChange::PlayerSceneChange(PlayerLinkActor_A0_84 *param1) :
    LinkStateBase(param1),
    mUnk_54(false) {
    this->mEntryTransitionType = this->mUnk_2C->mEntryTransitionType;
    this->mUnk_6C              = -1;

#if __MWERKS__
    this->mUnk_70.values = this->mUnk_34->values;
    this->mUnk_7C        = 0;

    this->mUnk_80.values = this->mUnk_34->values;
    this->mUnk_8C        = 0;
#else
    this->mUnk_70.x = this->mUnk_34->x;
    this->mUnk_70.y = this->mUnk_34->y;
    this->mUnk_70.z = this->mUnk_34->z;
    this->mUnk_7C   = 0;

    this->mUnk_80.x = this->mUnk_34->x;
    this->mUnk_80.y = this->mUnk_34->y;
    this->mUnk_80.z = this->mUnk_34->z;
    this->mUnk_8C   = 0;
#endif

    this->mUnk_90.Reset();
    *((u32 *) this->mUnk_94) = 0;
    this->mUnk_98            = -1;
    this->mUnk_9C.x          = 0;
    this->mUnk_9C.y          = 0;
    this->mUnk_9C.z          = 0;
    this->mUnk_A8            = 0x8000;
    this->mUnk_AA            = 0x8000;
    this->mUnk_AC            = false;
    this->mUnk_AD            = false;
    this->mUnk_AE            = 0x8000;
}

PlayerSceneChange::~PlayerSceneChange() {
    PlayerLinkActor *pUnk_28 = this->mpLink;
    pUnk_28->mUnk_38.mUnk_00.mUnk_08 &= 0xFFFD;

    if (pUnk_28->mUnk_38.mUnk_00.mUnk_08 == 0) {
        pUnk_28->mUnk_38.mUnk_00.~UnkStruct_PlayerGet_64();
    }

    func_ov000_0205ca74(this->mUnk_98);
}

s16 PlayerSceneChange::func_ov112_02184bbc(s16 param1) {
    if (this->mUnk_90.common.type == ActorRefType_1) {
        Actor *pActor = gpActorManager->func_01fff3b4(this->mUnk_90);

        if (pActor != NULL) {
            return pActor->mAngle.angle_s;
        }
    } else if (this->mUnk_94[0] == 0x1000) {
        return this->mUnk_AE;
    }

    return param1;
}

extern fx16 data_02040964[];
extern fx16 data_0203e964[];
extern fx16 data_02041964[];
extern fx16 data_0203f964[];
extern fx16 data_0203feb0[];

// https://decomp.me/scratch/c7PhN
void PlayerSceneChange::vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1 *param1) {
    const fx16 *pSinCosTable = FX_SinCosTable_;
    Vec2bCpp stack4;
    s16 stack3;
    Vec2bCpp stack2;
    UnkStackStruct1 stack;

    switch (param1->state) {
        case LinkState_60: {
            int iVar19 =
                gpCourseManager->mpMapMgr->func_ov000_02080658((this->mUnk_2C->mUnk_148 >> 16) & 0x3F, &this->mUnk_54);
            if (iVar19 != 0 && this->mpLink->mUnk_094 != NULL && this->mpLink->mUnk_094->func_ov096_02179c14()) {
                this->mUnk_54.unk_10 = 1;
            }

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_8:
                case EntryTransitionType_9:
                case EntryTransitionType_34:
                case EntryTransitionType_35:
                    this->mUnk_6C = 0x0F;
                    break;
                case EntryTransitionType_15:
                case EntryTransitionType_16:
                case EntryTransitionType_17:
                case EntryTransitionType_18:
                case EntryTransitionType_19:
                case EntryTransitionType_20:
                case EntryTransitionType_33:
                case EntryTransitionType_36:
                case EntryTransitionType_37:
                    this->mUnk_6C = 0x0A;
                    break;
                case EntryTransitionType_28:
                    this->mUnk_6C = 0x05;
                    break;
                case EntryTransitionType_25:
                    this->mUnk_6C = 0x00;
                    break;
                default:
                    this->mUnk_6C = 0x0D;
                    break;
            }

            VecFx32 *temp_r8 = this->mUnk_34;
            this->mUnk_70.x  = temp_r8->x;
            this->mUnk_70.y  = temp_r8->y;
            this->mUnk_70.z  = temp_r8->z;

            this->mUnk_A8 = -0x8000;
            this->mUnk_AA = -0x8000;
            this->mUnk_AC = false;

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_8:
                    this->mUnk_70.x = temp_r8->x + FX_MUL(data_02040964[0], FX_F32_TO_FX32(2.0f));
                    this->mUnk_70.z = temp_r8->z + FX_MUL(data_02040964[1], FX_F32_TO_FX32(2.0f));
                    break;
                case EntryTransitionType_9:
                    this->mUnk_70.x = temp_r8->x + FX_MUL(data_0203e964[0], FX_F32_TO_FX32(2.0f));
                    this->mUnk_70.z = temp_r8->z + FX_MUL(data_0203e964[1], FX_F32_TO_FX32(2.0f));
                    break;
                case EntryTransitionType_34:
                    this->mUnk_70.x = temp_r8->x + FX_MUL(data_02041964[0], FX_F32_TO_FX32(2.0f));
                    this->mUnk_70.z = temp_r8->z + FX_MUL(data_02041964[1], FX_F32_TO_FX32(2.0f));
                    break;
                case EntryTransitionType_35:
                    this->mUnk_70.x = temp_r8->x + FX_MUL(data_0203f964[0], FX_F32_TO_FX32(2.0f));
                    this->mUnk_70.z = temp_r8->z + FX_MUL(data_0203f964[1], FX_F32_TO_FX32(2.0f));
                    break;
                default:
                    if (this->mUnk_2C->mUnk_150.moRef.unk_00_u16 == 0x1000) {
                        Vec2bCpp pos            = this->mUnk_2C->mUnk_150.moRef.GetUnk02();
                        MapObjectUnkDRTY *pDRTY = (MapObjectUnkDRTY *) gpMapObjManager->func_01fff498(pos);

                        if (pDRTY != NULL) {
                            pDRTY->func_ov000_0209d6ac((VecFx32 *) &this->mUnk_70);

                            if (this->mEntryTransitionType == EntryTransitionType_25) {
                                pDRTY->func_ov034_02121d84();
                                this->mUnk_8C = pDRTY->mRef.Get32();
                            } else if (pDRTY->GetMapObjectId() == MapObjectId_DRTY) {
                                *(u32 *) this->mUnk_94 = pDRTY->mRef.Get32();

                                switch (pDRTY->mUnk_CC) {
                                    case 1:
                                        this->mUnk_AE = FX_F32_TO_FX32(-5.778f);
                                        break;
                                    case 2:
                                        this->mUnk_AE = FX_F32_TO_FX32(5.7778f);
                                        break;
                                    default:
                                        this->mUnk_AE = FX_F32_TO_FX32(-8.0002f);
                                        break;
                                }
                            }
                        }
                    } else {
                        if (this->mUnk_2C->mUnk_150.common.type == ActorRefType_1) {
                            Actor_Derived1 *temp_r0_6 =
                                (Actor_Derived1 *) gpActorManager->func_01fff3b4(this->mUnk_2C->mUnk_150);

                            if (temp_r0_6 != NULL) {
                                this->mUnk_70.x = temp_r0_6->mPos.x;
                                this->mUnk_70.y = temp_r0_6->mPos.y;
                                this->mUnk_70.z = temp_r0_6->mPos.z;

                                if (temp_r0_6->GetActorId() == ActorId_GTTG) {
                                    this->mUnk_90.acRef.type_index = temp_r0_6->mRef.acRef.type_index;
                                    this->mUnk_AA                  = temp_r0_6->mAngle.angle_s;
                                    this->mUnk_A8                  = temp_r0_6->mAngle.angle_s;
                                }
                            }
                        }
                    }
                    break;
            }

            func_ov000_0205d65c(&stack3, this->mUnk_34, (VecFx32 *) &this->mUnk_70, this->mUnk_40->angle_u);
            this->mUnk_40->angle_u = stack3;

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_17:
                case EntryTransitionType_18:
                case EntryTransitionType_19:
                case EntryTransitionType_20: {
                    s32 var_r1_2 = this->mUnk_A8 - this->mUnk_40->angle_u;

                    if (var_r1_2 < 0) {
                        var_r1_2 = -var_r1_2;
                    }

                    if (var_r1_2 >= 0x1555) {
                        this->mUnk_AC = true;
                    }

                    VecFx32 sp78;
                    unk16 temp_r8_2 = this->mUnk_A8 - 0x8000;
                    VEC_Subtract(this->mUnk_34, (VecFx32 *) &this->mUnk_70, &sp78);
                    func_01ff9638(&sp78, -temp_r8_2);
                    this->mUnk_9C.x = -sp78.x;
                    this->mUnk_9C.y = 0;
                    this->mUnk_9C.z = 0;
                    func_01ff9638(&this->mUnk_9C, temp_r8_2);

                    fx32 temp_r0_11 = VEC_Mag(&this->mUnk_9C);
                    if (temp_r0_11 > FX32_HALF) {
                        if ((((temp_r0_11 - FX32_HALF) / 10) + ((temp_r0_11 - FX32_HALF) >> 0x1F)) <= 0) {
                            this->mUnk_9C.x = 0;
                            this->mUnk_9C.y = 0;
                            this->mUnk_9C.z = 0;
                        } else {
                            func_01ff9770(&this->mUnk_9C, temp_r0_11);
                            VEC_Add(this->mUnk_3C, &this->mUnk_9C, this->mUnk_3C);
                        }
                    } else {
                        this->mUnk_9C.x = 0;
                        this->mUnk_9C.y = 0;
                        this->mUnk_9C.z = 0;
                    }
                } break;
                default:
                    break;
            }

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_16:
                case EntryTransitionType_17:
                case EntryTransitionType_18:
                case EntryTransitionType_19:
                case EntryTransitionType_20:
                case EntryTransitionType_21:
                case EntryTransitionType_28:
                case EntryTransitionType_33:
                case EntryTransitionType_37:
                case EntryTransitionType_51:
                    this->mUnk_7C = FX_F32_TO_FX32(1 / 2);
                    break;
                case EntryTransitionType_25:
                    this->mUnk_7C = FX_F32_TO_FX32(0.3f);
                    break;
                default:
                    this->mUnk_7C = FX_F32_TO_FX32(0.8f);
                    break;
            }

            if (this->mpLink->mpZelda != NULL) {
                this->mpLink->mpZelda->func_ov093_0216f76c((VecFx32 *) &this->mUnk_70, this->mEntryTransitionType);
            }

            break;
        }
        case LinkState_61: {
            VecFx32 *pVec = this->mUnk_38;
            pVec->x       = 0;
            pVec->y       = 0;
            pVec->z       = 0;
            break;
        }
        case LinkState_62: {
            if (this->mUnk_44 != NULL) {
                this->mpLink->func_ov000_0208d12c();
            }

            this->mUnk_6C = 0x5F;

            if (this->mUnk_8C != 0x1000) {
                return;
            }

            stack4.y = this->mUnk_8C >> 16;
            stack4.x = 0;

            MapObject *target = gpMapObjManager->func_01fff498(stack4);
            if (target != NULL && target->GetMapObjectId() == MapObjectId_WPHL) {
                func_ov034_02121de4(target);
            }

            break;
        }
        case LinkState_63:
            if (param1->prevState != LinkState_60) {
                this->mEntryTransitionType = data_027e09a4->GetEntryTransitionType();
            }

            SceneIndex eScene = data_027e09a4->CurrentSceneIndex();
            if (eScene == SceneIndex_tekiya07) {
                this->mEntryTransitionType = EntryTransitionType_24;
            } else {
                switch (data_027e09a4->func_ov000_02070538()->mSceneIndex) {
                    case SceneIndex_d_water27:
                        if (eScene == SceneIndex_b_water) {
                            this->mEntryTransitionType = EntryTransitionType_24;
                        }
                        break;
                    case SceneIndex_b_water:
                        if (eScene == SceneIndex_d_water27) {
                            this->mEntryTransitionType = EntryTransitionType_16;
                        }
                        break;
                    default:
                        break;
                }
            }

            if ((this->mUnk_24->mUnk_104 & 0x10) || this->mpLink->mUnk_54->GetTearsAmount() == MAX_TEARS_OF_LIGHT) {
                UnkStruct_ov000_020b3000 local_9c(ActorId_RPMT);
                Actor **ppAVar12 = gpActorManager->func_01fff350(&local_9c, gpActorManager->mActorTable);

                if (ppAVar12 == gpActorManager->mUnk_08) {
                    func_ov000_02072fd0(&stack);
                    stack.mUnk_08 = -1;
                    stack.mUnk_00 = 0x6C;
                    stack.mUnk_3A = 0;
                    stack.mUnk_3B = 0;
                    this->mUnk_98 = data_027e09b8->func_ov000_02073388(&stack, 0);
                }
            }

            this->mUnk_6C = -1;

            VecFx32 *pVec   = this->mUnk_34;
            this->mUnk_70.x = pVec->x;
            this->mUnk_70.y = pVec->y;
            this->mUnk_70.z = pVec->z;
            this->mUnk_80.x = pVec->x;
            this->mUnk_80.y = pVec->y;
            this->mUnk_80.z = pVec->z;

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_21:
                case EntryTransitionType_22:
                case EntryTransitionType_28:
                    pVec = this->mUnk_34;
                    pVec->x += FX_MUL(FX_F32_TO_FX32(-1.1003f), SIN2(pSinCosTable, this->mUnk_40->angle_u));
                    pVec->z += FX_MUL(FX_F32_TO_FX32(-1.1003f), COS2(pSinCosTable, this->mUnk_40->angle_u));
                    break;
                case EntryTransitionType_8:
                case EntryTransitionType_9:
                case EntryTransitionType_10:
                case EntryTransitionType_11:
                case EntryTransitionType_12:
                case EntryTransitionType_13:
                case EntryTransitionType_14:
                case EntryTransitionType_23:
                case EntryTransitionType_24:
                case EntryTransitionType_25:
                case EntryTransitionType_26:
                case EntryTransitionType_27:
                case EntryTransitionType_29:
                case EntryTransitionType_30:
                case EntryTransitionType_31:
                case EntryTransitionType_32:
                case EntryTransitionType_34:
                case EntryTransitionType_35:
                    pVec = this->mUnk_34;
                    pVec->x += FX_MUL(FX_F32_TO_FX32(-1.9001f), SIN2(pSinCosTable, this->mUnk_40->angle_u));
                    pVec->z += FX_MUL(FX_F32_TO_FX32(-1.9001f), COS2(pSinCosTable, this->mUnk_40->angle_u));
                    break;
                case EntryTransitionType_15:
                case EntryTransitionType_16:
                case EntryTransitionType_17:
                case EntryTransitionType_18:
                case EntryTransitionType_19:
                case EntryTransitionType_20:
                case EntryTransitionType_33:
                case EntryTransitionType_36:
                case EntryTransitionType_37:
                    pVec = this->mUnk_34;
                    pVec->x += FX_MUL(FX_F32_TO_FX32(-1.0002f), SIN2(pSinCosTable, this->mUnk_40->angle_u));
                    pVec->z += FX_MUL(FX_F32_TO_FX32(-1.0002f), COS2(pSinCosTable, this->mUnk_40->angle_u));
                    break;
                default:
                    // pVec = this->mUnk_34;
                    // pVec->x += FX_MUL(FX_F32_TO_FX32(-1.7001f), SIN2(pSinCosTable, this->mUnk_40->angle_u));
                    // pVec->z += FX_MUL(FX_F32_TO_FX32(-1.7001f), COS2(pSinCosTable, this->mUnk_40->angle_u));
                    break;
            }

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_21:
                case EntryTransitionType_22:
                case EntryTransitionType_28:
                case EntryTransitionType_51:
                case EntryTransitionType_59:
                    if (func_ov000_02080998(this->mUnk_34)) {
                        break;
                    }

                case EntryTransitionType_26:
                case EntryTransitionType_27:
                case EntryTransitionType_29:
                case EntryTransitionType_30:
                case EntryTransitionType_31:
                default:
                    MapManagerBase *ptr = gpCourseManager->mpMapMgr;

                    switch (this->mEntryTransitionType) {
                        case EntryTransitionType_15:
                        case EntryTransitionType_17:
                        case EntryTransitionType_19:
                        case EntryTransitionType_36: {
                            fx32 posY = ptr->vfunc_28(this->mUnk_34, 0, 0);
                            if (this->mUnk_34->y >= posY) {
                                this->mUnk_34->y = posY;
                            }
                            break;
                        }
                        default: {
                            fx32 posY = ptr->vfunc_28(this->mUnk_34, 0, 0);
                            if (this->mUnk_34->y <= posY) {
                                this->mUnk_34->y = posY;
                            }
                            break;
                        }
                    }
                    break;
            }

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_21:
                case EntryTransitionType_22:
                case EntryTransitionType_28:
                case EntryTransitionType_51:
                case EntryTransitionType_59:
                    this->mUnk_7C = FX_F32_TO_FX32(0.5f);
                    break;
                default:
                    this->mUnk_7C = FX_F32_TO_FX32(0.8f);
                    break;
            }

            break;
        default:
            break;
    }
}

// https://decomp.me/scratch/gX5Rb
void PlayerSceneChange::vfunc_10(LinkState state, unk32 param2) {
    switch (state) {
        case LinkState_60:
            if (this->mEntryTransitionType == EntryTransitionType_25) {
                if (this->func_ov000_020914b0(0x3C, (VecFx32 *) &this->mUnk_70, this->mUnk_7C)) {
                    this->mUnk_30->func_ov000_020921e4(LinkState_61);
                }

                VecFx32 *temp_r1 = this->mUnk_34;
                this->mUnk_80.x  = temp_r1->x;
                this->mUnk_80.y  = temp_r1->y;
                this->mUnk_80.z  = temp_r1->z;
            } else {
                if (this->mUnk_6C > 0) {
                    this->mUnk_6C--;
                } else if (this->mUnk_6C == 0 && data_027e09a4->func_ov000_02070a9c(&this->mUnk_54)) {
                    this->mUnk_6C = -1;
                }

                switch (this->mEntryTransitionType) {
                    case EntryTransitionType_17:
                    case EntryTransitionType_19:
                        this->mUnk_AA += 0x200;
                        break;
                    case EntryTransitionType_18:
                    case EntryTransitionType_20:
                        this->mUnk_AA -= 0x200;
                    default:
                        break;
                }

                if (this->func_ov000_020914b0(0x3C, (VecFx32 *) &this->mUnk_70, this->mUnk_7C)) {
                    s16 var_r1_2 = this->mUnk_40->angle_u;
                    bool var_r3  = true;

                    switch (this->mEntryTransitionType) {
                        case EntryTransitionType_8:
                        case EntryTransitionType_15:
                        case EntryTransitionType_21:
                        case EntryTransitionType_23:
                        case EntryTransitionType_27:
                        case EntryTransitionType_31:
                        case EntryTransitionType_36:
                        case EntryTransitionType_51:
                            var_r1_2 = -0x8000;
                            break;
                        case EntryTransitionType_17:
                        case EntryTransitionType_18:
                        case EntryTransitionType_19:
                        case EntryTransitionType_20:
                            var_r3 = false;

                            if (this->mUnk_AC) {
                                // var_r1_2               = this->mUnk_A8;
                                this->mUnk_AC          = false;
                                this->mUnk_40->angle_u = this->mUnk_A8;
                            }

                            break;
                        case EntryTransitionType_9:
                        case EntryTransitionType_16:
                        case EntryTransitionType_22:
                        case EntryTransitionType_24:
                        case EntryTransitionType_28:
                        case EntryTransitionType_32:
                        case EntryTransitionType_33:
                        case EntryTransitionType_37:
                        case EntryTransitionType_59:
                            var_r1_2 = 0;
                            break;
                        case EntryTransitionType_34:
                            var_r1_2 = -0x4000;
                            break;
                        case EntryTransitionType_35:
                            var_r1_2 = 0x4000;
                            break;
                        default:
                            break;
                    }

                    if (var_r3) {
                        var_r1_2 = this->func_ov112_02184bbc(0);
                    }

                    // s16 iVar3 = var_r1_2 >> 4;
                    // fx32 uVar6 = FX_SinCosTable_[iVar3 * 2] * 0x2000;
                    // fx32 uVar5 = FX_SinCosTable_[iVar3 * 2 + 1] * 0x2000;
                    // fx32 iVar2 = (FX_SinCosTable_[iVar3 * 2 + 1] >> 0x13) + (0xFFFFF7FF < uVar5);

                    // this->mUnk_70.x +=
                    //     (((uVar6 + 0x800) >> 0xC) | (FX_SinCosTable_[iVar3 * 2] >> 0x13) + (0xFFFFF7FF < uVar6)) * 0x100000;
                    // this->mUnk_70.z += (((uVar5 + 0x800) >> 0xC) | iVar2 << 0x14);

                    s32 idx   = (((s32) var_r1_2) >> 4) << 1;
                    s32 sin16 = (s16) data_0203feb0[idx];
                    s32 cos16 = (s16) data_0203feb0[idx + 1];

                    this->mUnk_70.x += (((sin16 << 13) + 0x800) >> 12);
                    this->mUnk_70.z += (((cos16 << 13) + 0x800) >> 12);
                }

                switch (this->mEntryTransitionType) {
                    case EntryTransitionType_33:
                    case EntryTransitionType_37: {
                        s16 value = this->func_ov112_02184bbc(0);
                        fx16 sin  = SIN2(data_0203feb0, value);
                        fx16 cos  = COS2(data_0203feb0, value);

                        this->mUnk_70.x += FX_MUL(sin, 0x19A);
                        this->mUnk_70.z += FX_MUL(cos, 0x19A);
                        break;
                    }

                    case EntryTransitionType_16:
                    case EntryTransitionType_17:
                    case EntryTransitionType_18:
                    case EntryTransitionType_19:
                    case EntryTransitionType_20:
                        if (this->mUnk_AC && this->mUnk_30->mUnk_70 >= 8) {
                            this->mUnk_AC = false;
                        }

                        if (!this->mUnk_AC) {
                            func_01ff930c(&this->mUnk_40->angle_s, this->mUnk_AA, 0x200);

                            VecFx32 *temp_r2_4 = this->mUnk_34;
                            this->mUnk_70.x    = temp_r2_4->x;
                            this->mUnk_70.y    = temp_r2_4->y;
                            this->mUnk_70.z    = temp_r2_4->z;

                            fx16 sin = SIN2(data_0203feb0, this->mUnk_40->angle_u);
                            fx16 cos = COS2(data_0203feb0, this->mUnk_40->angle_u);
                            this->mUnk_70.x += FX_MUL(sin, 0x19A);
                            this->mUnk_70.z += FX_MUL(cos, 0x19A);
                        }
                        break;
                    default:
                        break;
                }

                switch (this->mEntryTransitionType) {
                    case EntryTransitionType_17:
                    case EntryTransitionType_18:
                    case EntryTransitionType_19:
                    case EntryTransitionType_20:
                        if (this->mUnk_30->mUnk_70 < 0x0A) {
                            VEC_Add(this->mUnk_3C, &this->mUnk_9C, this->mUnk_3C);
                        }
                        break;
                    default:
                        break;
                }
            }

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_8:
                case EntryTransitionType_9:
                case EntryTransitionType_16:
                case EntryTransitionType_18:
                case EntryTransitionType_20:
                case EntryTransitionType_33:
                case EntryTransitionType_37:
                    this->mUnk_2C->mUnk_9C = this->mUnk_34->y + 0xFFFFFCCD;
                    break;
                default:
                    this->mUnk_2C->mUnk_9C = this->mUnk_34->y;
                    break;
            }
            break;
        case LinkState_61: {
            func_01ff930c(&this->mUnk_40->angle_s, 0, 0xE39);
            VecFx32 *temp_r2_8 = this->mUnk_34;

            this->mUnk_80.x = temp_r2_8->x;
            this->mUnk_80.y = temp_r2_8->y;
            this->mUnk_80.z = temp_r2_8->z;

            if (this->mUnk_30->mUnk_70 < 0x14) {
                return;
            }

            this->mUnk_30->func_ov000_020921e4(LinkState_62);
            break;
        }
        case LinkState_62:
            if (this->mUnk_6C > 0) {
                this->mUnk_6C--;

                if (this->mUnk_6C < 0x37) {
                    this->mpLink->mUnk_38.mUnk_00.mUnk_08 |= 0x02;
                    break;
                }

                func_01ff930c(&this->mUnk_40->angle_s, 0, 0xE39);
                this->mUnk_38->y = 0x66;
            } else if (this->mUnk_6C == 0 && data_027e09a4->func_ov000_02072154(&this->mUnk_54, this->mEntryTransitionType)) {
                this->mUnk_6C = -1;
            }

            break;
        case LinkState_63: {
            switch (this->mEntryTransitionType) {
                case EntryTransitionType_8:
                case EntryTransitionType_9:
                case EntryTransitionType_16:
                case EntryTransitionType_18:
                case EntryTransitionType_20:
                case EntryTransitionType_33:
                case EntryTransitionType_34:
                case EntryTransitionType_35:
                case EntryTransitionType_37:
                    break;
                default:
                    this->mUnk_2C->mUnk_9C = this->mUnk_34->y;
                    break;
            }

            bool temp_r5_2 = this->func_ov000_020914b0(0x3F, (VecFx32 *) &this->mUnk_70, this->mUnk_7C);

            switch (this->mEntryTransitionType) {
                case EntryTransitionType_15:
                case EntryTransitionType_17:
                case EntryTransitionType_19:
                case EntryTransitionType_36: {
                    MapManagerBase *temp_r0_13 = gpCourseManager->mpMapMgr;
                    fx32 temp_r0_14            = temp_r0_13->vfunc_28(this->mUnk_34, 0, 0);
                    VecFx32 *temp_r2_9         = this->mUnk_34;

                    if (temp_r2_9->y < temp_r0_14) {
                        temp_r2_9->y = temp_r0_14;
                    }

                    break;
                }
                default:
                    break;
            }

            if (this->mUnk_AD) {
                UnkStruct_027e0ce0_40 *temp_r1_6 = this->mUnk_24;
                temp_r1_6->mUnk_104 &= 0xFFFB;
                temp_r1_6->mUnk_094.mUnk_6A = 3;
                this->mUnk_30->func_ov000_020921e4(LinkState_Walk);
            } else if (temp_r5_2) {
                if (!this->func_ov000_02091e68(param2) && data_02049b18.mUnk_06.mTouchControl.mState.touch) {
                    func_ov000_0205ca74(this->mUnk_98);
                    this->mUnk_98 = -1;
                    fx16 sin      = SIN2(data_0203feb0, this->mUnk_40->angle_u);
                    fx16 cos      = COS2(data_0203feb0, this->mUnk_40->angle_u);
                    this->mUnk_70.x += FX_MUL(sin, FX_F32_TO_FX32(2.0f));
                    this->mUnk_70.z += FX_MUL(cos, FX_F32_TO_FX32(2.0f));
                    this->mUnk_AD = true;
                    return;
                } else {
                    this->mUnk_30->func_ov000_020921e4(LinkState_Idle);
                }
            }

            break;
        }
        default:
            break;
    }
}

bool PlayerSceneChange::vfunc_1C(VecFx32 *param1) {
    if (!data_027e0cdc->func_ov000_02082a28(1)) {
        switch (this->mUnk_30->mState) {
            case LinkState_60:
            case LinkState_61:
            case LinkState_62:
            case LinkState_63: {
                VecFx32 unk_80;

                unk_80.x = this->mUnk_80.x;
                unk_80.y = this->mUnk_80.y;
                unk_80.z = this->mUnk_80.z;

                param1->x = unk_80.x;
                param1->y = unk_80.y;
                param1->z = unk_80.z;
                return true;
            }
            default:
                break;
        }
    }

    return this->LinkStateBase::vfunc_1C(param1);
}
