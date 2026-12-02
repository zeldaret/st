#include "Actor/Actor.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "Item/Item.hpp"
#include "Player/LinkStateHit.hpp"
#include "RefStruct.hpp"
#include "System/Random.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "global.h"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"

extern VecFx32 data_027e07d4;

struct UnkStruct_ov031_02110798 {
    /* 00 */ u16 unk_00;
    /* 02 */ u16 unk_02;
    /* 04 */ s16 unk_04;
    /* 06 */ s16 unk_06;
    /* 08 */ unk16 unk_08;
    /* 0A */ unk16 unk_0A;
    /* 0C */ u8 unk_0C;
    /* 0C */ u8 unk_0D;
    /* 0E */ u16 unk_0E;
    /* 10 */ fx32 unk_10;
    /* 14 */
};

static const UnkStruct_ov031_02110798 data_ov031_02110798[] = {
    {0x0000, 0x0000, 0x1333, 0x08CD, 0x04CC, 0x1000, 0x03, 0x04, DEG_TO_ANG(0), FX_F32_TO_FX32(8.0f)},
    {0x000F, 0x0001, 0x1266, 0x0800, 0x0333, 0x0800, 0x03, 0x04, DEG_TO_ANG(-160), FX_F32_TO_FX32(24.0f)},
    {0x000D, 0x0001, 0x1266, 0x0800, 0x0333, 0x0B33, 0x03, 0x04, DEG_TO_ANG(130.0013f), -FX_F32_TO_FX32(13.3333f)},
    {0x000D, 0x0001, 0x1800, 0x0733, 0x0000, 0x1000, 0x03, 0x04, DEG_TO_ANG(0), FX_F32_TO_FX32(0.0f)},
    {0x0010, 0x0001, 0x1333, 0x099A, 0x0111, 0x1000, 0x03, 0x06, DEG_TO_ANG(0), FX_F32_TO_FX32(8.0f)},
    {0x0007, 0x0001, 0x1000, 0x0B33, 0x0000, 0x0CCD, 0x06, 0x08, DEG_TO_ANG(-90), -FX_F32_TO_FX32(40.0f)},
    {0x0014, 0x0000, 0x1000, 0x0B33, 0x0000, 0x099A, 0x0C, 0x08, DEG_TO_ANG(-120), FX_F32_TO_FX32(48.0f)},
    {0x0014, 0x0000, 0x1000, 0x0B33, 0x0000, 0x0CCD, 0x06, 0x08, DEG_TO_ANG(-30), -FX_F32_TO_FX32(40.0f)},
    {0x0014, 0x0000, 0x1000, 0x0B33, 0x0000, 0x099A, 0x0C, 0x08, DEG_TO_ANG(-120), FX_F32_TO_FX32(48.0f)},
    {0x0014, 0x0000, 0x019A, 0x0000, 0x0000, 0x0000, 0x00, 0x08, DEG_TO_ANG(0), FX_F32_TO_FX32(0.0f)},
    {0x0000, 0x0000, 0x1000, 0x0000, 0xF666, 0xFFFF, 0x00, 0x00, DEG_TO_ANG(0), FX_F32_TO_FX32(0.0f)},
};

LinkStateHit::LinkStateHit(PlayerLinkActor_A0_84 *param1) :
    LinkStateBase(param1),
    mUnk_54(-1),
    mUnk_58(0x00),
    mUnk_5C(0x00),
    mUnk_60(*this->mUnk_34),
    mUnk_6C(0x00),
    mUnk_70(-1),
    mUnk_74(0x00),
    mUnk_78(PlayerType_Link),
    mUnk_A8(0, 0, 0),
    mUnk_B4(0x00),
    mUnk_B8(0x00),
    mUnk_BC(0x00),
    mUnk_C4(LinkState_Idle),
    mUnk_C8(this->mUnk_40->angle_s),
    mUnk_CA(0x00),
    mUnk_CC(false),
    mUnk_CD(false),
    mUnk_CE(false),
    mUnk_CF(false),
    mUnk_D0(0x00),
    mUnk_D2(0x00),
    mUnk_D4(0x00) {}

LinkStateHit::~LinkStateHit() {
    unk32 stack;
    func_ov000_0208ba10(&stack, &this->mUnk_24->mUnk_094, 0x00);
    this->mUnk_BC.func_ov031_020e05fc();
}

void LinkStateHit::func_ov031_020de388(fx32 param1, VecFx32 *param2) {
    fx32 unk_10 = data_ov031_02110798[this->mUnk_54].unk_10;
    u16 unk_0E  = data_ov031_02110798[this->mUnk_54].unk_0E;

    (void) ((f32) unk_0E);
    (void) ((f32) this->mUnk_40->angle_s);

    fx16 angle = unk_0E + this->mUnk_40->angle_s + FX_MUL(param1, unk_10);

    fx32 x = FX_MUL(SIN(angle), data_ov031_02110798[this->mUnk_54].unk_04);
    fx32 z = FX_MUL(COS(angle), data_ov031_02110798[this->mUnk_54].unk_04);

    param2->x += x;
    param2->z += z;
}

inline fx32 inline_fn(fx32 param1) {
    return FX32_ONE - param1;
}

void LinkStateHit::func_ov031_020de458(fx32 param1, VecFx32 *param2) {
    switch (this->mUnk_54) {
        case 0:
        case 4: {
            fx32 value1 = FX_MUL(FX32_HALF - param1, data_ov031_02110798[this->mUnk_54].unk_10);
            fx16 cos    = COS(value1);
            fx32 value2 = ROUND_FX32(cos * data_ov031_02110798[this->mUnk_54].unk_04);

            fx32 x = FX_MUL(SIN(this->mUnk_40->angle_s), value2);
            fx32 z = FX_MUL(COS(this->mUnk_40->angle_s), value2);

            param2->x += x;
            param2->z += z;
            param2->y += FX_F32_TO_FX32(0.65f);
            break;
        }
        case 1:
        case 2:
            this->func_ov031_020de388(param1, param2);
            param2->y += FX_F32_TO_FX32(0.60f);
            break;
        case 3: {
            fx32 var_r1 = FX_F32_TO_FX32(0.15f);

            if (param1 <= FX32_HALF) {
                var_r1 += (param1 * data_ov031_02110798[this->mUnk_54].unk_04) / FX32_HALF;
            } else {
                //! TODO: remove inline
                var_r1 += ((inline_fn(param1)) *data_ov031_02110798[this->mUnk_54].unk_04) / FX32_HALF;
            }

            fx32 x = FX_MUL(SIN(this->mUnk_40->angle_s), var_r1);
            fx32 z = FX_MUL(COS(this->mUnk_40->angle_s), var_r1);

            param2->x += x;
            param2->z += z;
            param2->y += FX_F32_TO_FX32(0.60f);
            break;
        }
        case 5:
        case 6:
        case 7:
        case 8:
            this->func_ov031_020de388(param1, param2);
            param2->y += FX_F32_TO_FX32(0.55f);
            break;
        default:
            break;
    }
}

bool LinkStateHit::func_ov031_020de664(fx32 param1, Sphere *param2, Sphere *param3) {
    if (this->mUnk_54 == -1 || this->mUnk_74 <= 0 || this->mUnk_CF) {
        if (param2 != NULL) {
            VecFx32_Copy(&data_027e07d4, &param2->center);
            param2->radius = 0;
        }

        if (param3 != NULL) {
            VecFx32_Copy(&data_027e07d4, &param3->center);
            param3->radius = 0;
        }

        return false;
    }

    if (param2 != NULL) {
        VecFx32_Copy(this->mUnk_34, &param2->center);
        func_ov031_020de458(param1, &param2->center);

        if (this->mUnk_54 == 0 || this->mUnk_54 == 4) {
            fx16 sin = SIN(FX_MUL(FX32_HALF - param1, data_ov031_02110798[this->mUnk_54].unk_10));
            param2->center.y += ROUND_FX32(sin * data_ov031_02110798[this->mUnk_54].unk_04);
        }

        param2->radius = data_ov031_02110798[this->mUnk_54].unk_06;
    }

    if (param3 != NULL) {
        VecFx32_Copy(this->mUnk_34, &param3->center);
        this->func_ov031_020de458(param1, &param3->center);
        param3->radius = data_ov031_02110798[this->mUnk_54].unk_06;
    }

    return true;
}

void LinkStateHit::func_ov031_020de80c(unk32 param1) {
    this->mUnk_6C++;

    if (param1 >= 0x00 && this->mUnk_70 != 0x8C95) {
        this->mUnk_70 = param1;
    }
}

bool LinkStateHit::func_ov031_020de838(VecFx32 *param1, VecFx32 *param2, UnkStruct_ov031_02112b40 *param3) {
    bool var_r4 = false;

    VecFx32 sp0;
    VEC_Subtract(param1, param2, &sp0);

    if (sp0.x == 0 && sp0.z == 0 ? false : true) {
        if (param3->mUnk_0C.x == 0 && param3->mUnk_0C.z == 0) {
            var_r4 = true;
        } else {
            s16 atan1  = FX_Atan2Idx(sp0.x, sp0.z);
            s16 atan2  = FX_Atan2Idx(param3->mUnk_0C.x, param3->mUnk_0C.z);
            s16 var_r0 = atan2 - atan1;

            if (ABS(var_r0) > 0x4000) {
                var_r4 = true;
            }
        }
    }

    if (var_r4) {
        this->func_ov031_020de80c(param3->mUnk_08);
    }

    return var_r4;
}

void LinkStateHit::func_ov031_020de8ec(unk32 param1) {
    this->mUnk_58 = param1;

    if (data_ov031_02110798[this->mUnk_54].unk_08 <= param1 && param1 < data_ov031_02110798[this->mUnk_54].unk_0A) {
        this->mUnk_74 = data_ov031_02110798[this->mUnk_54].unk_0C;
        return;
    }

    if (param1 > data_ov031_02110798[this->mUnk_54].unk_0A) {
        this->mUnk_58 = data_ov031_02110798[this->mUnk_54].unk_0A;
        return;
    }
}

LinkState LinkStateHit::func_ov031_020de944(LinkState state) {
    switch (state) {
        case LinkState_32:
            return LinkState_37;
        case LinkState_33:
            return LinkState_36;
        default:
            break;
    }

    return (func_ov000_020704c8()->Next32(0) & 0x80000000) ? LinkState_36 : LinkState_37;
}

unk32 LinkStateHit::func_ov031_020de9a8(const UnkStruct_ov000_0208a38c *param1) {
    if (param1->mUnk_00 != 0x04) {
        return 0x00;
    }

    VecFx32_Copy(&param1->mUnk_04, &this->mUnk_A8.vec);
    this->mUnk_04.hit.unk_0C = param1->mUnk_14;
    unk32 var_r1             = this->mUnk_54;
    this->mUnk_04.hit.unk_11 = false;

    unk32 var_r4 = param1->mUnk_10;

    if (var_r1 == 0 && var_r4 == 0) {
        var_r4 = (func_ov000_020704c8()->Next32(0) & 0x80000000) ? 0x01 : 0x02;
    }

    s16 sp0;
    func_ov000_0205d65c(&sp0, this->mUnk_34, (VecFx32 *) &param1->mUnk_04, *this->mUnk_40);
    this->mUnk_40->angle_s = sp0;
    return func_ov000_02090154(var_r4);
}

unk32 LinkStateHit::vfunc_00() {
    VecFx32 sp28;
    RefStruct spC;
    s16 sp0;
    s32 var_r6                     = 0x00;
    UnkStruct_027e0ce0_40 *temp_r8 = this->mUnk_24;

    STACK_PAD(4);

    if (this->mpLink->func_ov000_0208db08() && (temp_r8->mUnk_094.mUnk_54->func_ov000_0208a82c(0x00, 0x00, &sp28))) {
        UnkStruct_ov000_0208a38c sp10(&sp28);

        if (this->mUnk_54 == -1) {
            if (this->mUnk_24->func_ov000_02088700(&sp10)) {
                var_r6 = this->func_ov031_020de9a8(&sp10);
            } else {
                func_ov000_0205d65c(&sp0, this->mUnk_34, &sp28, *this->mUnk_40);
                this->mUnk_40->angle_s = sp0;
                var_r6                 = 0x01;
            }
        } else {
            RefStruct temp_r5 = temp_r8->mUnk_094.mUnk_18;
            func_ov000_0208a7a4(&spC, temp_r8->mUnk_094.mUnk_54);

            if (temp_r5 == spC && this->mUnk_24->func_ov000_02088700(&sp10)) {
                var_r6 = this->func_ov031_020de9a8(&sp10);
            }
        }
    }

    return var_r6;
}

void LinkStateHit::vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1 *param1) {
    unk32 sp0;
    s32 var_r0;
    VecFx32 *temp_r0_3;
    fx32 x, z;

    this->mUnk_2C->mUnk_58 = 0x00;
    this->mUnk_58          = 0x00;
    this->mUnk_5C          = 0x00;
    VecFx32_Copy(this->mUnk_34, &this->mUnk_60);
    this->mUnk_74         = 0x00;
    this->mUnk_CE         = param1->params.hit.unk_10;
    this->mUnk_CF         = param1->params.hit.unk_11;
    this->mUnk_C4         = LinkState_Idle;
    this->mUnk_C8.angle_s = this->mUnk_40->angle_s;
    this->mUnk_CD         = false;

    if (param1->prevStateType != param1->stateType) {
        VecFx32_Copy(&param1->params.hit.unk_00, &this->mUnk_A8);
    } else if (!(param1->prevState != LinkState_40 && param1->prevState != LinkState_41)) {
        this->mUnk_6C = 0;
        this->mUnk_70 = -1;
    }

    switch (param1->state) {
        case LinkState_31:
            this->mUnk_54 = 0x00;
            data_027e09a8->func_ov000_020717cc(0x8C01, this->mUnk_34);
            break;
        case LinkState_32:
            this->mUnk_54 = 0x01;
            data_027e09a8->func_ov000_020717cc(0x8C02, this->mUnk_34);
            break;
        case LinkState_33:
            this->mUnk_54 = 0x02;
            data_027e09a8->func_ov000_020717cc(0x8C02, this->mUnk_34);
            break;
        case LinkState_34:
            this->mUnk_54 = 0x03;
            data_027e09a8->func_ov000_020717cc(0x8C03, this->mUnk_34);

            temp_r0_3    = this->mUnk_3C;
            x            = ROUND_FX32(SIN(this->mUnk_40->angle_s) * FX_F32_TO_FX32(0.40f));
            z            = ROUND_FX32(COS(this->mUnk_40->angle_s) * FX_F32_TO_FX32(0.40f));
            temp_r0_3->x = x;
            temp_r0_3->y = 0;
            temp_r0_3->z = z;
            break;
        case LinkState_35:
            this->mUnk_54 = 0x04;
            data_027e09a8->func_ov000_020717cc(0x8C04, this->mUnk_34);
            this->mUnk_A8.vec.y = gpCourseManager->mpMapMgr->vfunc_28(&this->mUnk_A8, 0x01, 0x00);

            if (param1->prevStateType != LinkStateType_7) {
                if (param1->params.hit.unk_0C <= FX_F32_TO_FX32(4.0f)) {
                    this->mUnk_B4 = (param1->params.hit.unk_0C * FX_F32_TO_FX32(0.33f)) / FX_F32_TO_FX32(4.0f);
                } else {
                    this->mUnk_B4 = FX_F32_TO_FX32(0.33f);
                }

                this->mUnk_38->x = ROUND_FX32(SIN(this->mUnk_40->angle_s) * FX_F32_TO_FX32(0.15f));
                this->mUnk_38->z = ROUND_FX32(COS(this->mUnk_40->angle_s) * FX_F32_TO_FX32(0.15f));

                if (this->mUnk_38->y < this->mUnk_B4) {
                    this->mUnk_38->y = this->mUnk_B4;
                }

                temp_r0_3    = this->mUnk_3C;
                x            = ROUND_FX32(SIN(this->mUnk_40->angle_s) * FX_F32_TO_FX32(0.15f));
                z            = ROUND_FX32(COS(this->mUnk_40->angle_s) * FX_F32_TO_FX32(0.15f));
                temp_r0_3->x = x;
                temp_r0_3->y = 0;
                temp_r0_3->z = z;
            }
            break;
        case LinkState_36:
            this->mUnk_54 = 0x05;
            data_027e09a8->func_ov000_020717cc(0x8C05, this->mUnk_34);
            break;
        case LinkState_37:
            this->mUnk_54 = 0x06;
            data_027e09a8->func_ov000_020717cc(0x8C05, this->mUnk_34);
            break;
        case LinkState_38:
            func_ov000_0205ca34();
            this->mUnk_54 = 0x07;
            data_027e09a8->func_ov000_020717cc(0x8C06, this->mUnk_34);
            this->mUnk_D2 = 0;
            this->mUnk_D4 = 0;
            break;
        case LinkState_39:
            func_ov000_0205ca34();
            this->mUnk_54 = 0x08;
            data_027e09a8->func_ov000_020717cc(0x8C06, this->mUnk_34);
            this->mUnk_D2 = 0;
            this->mUnk_D4 = 0;
            break;
        case LinkState_40:
        case LinkState_41:
            this->mUnk_54 = -1;
            func_ov000_0208ba10(&sp0, &this->mUnk_24->mUnk_094, 0);
            break;
        default:
            break;
    }

    this->mUnk_BC.func_ov031_020e0368(*this->mUnk_40, this->mUnk_54);
    this->mUnk_CC = this->mUnk_54 != -1;

    if (this->mUnk_54 != -1 && this->mUnk_54 <= 0x03) {
        this->mUnk_CD = this->mUnk_30->mUnk_10->func_ov031_020e07d0();
    }
}

void LinkStateHit::vfunc_10(LinkState state, unk32 param2) {
    ActorParams spDC;
    Sphere spCC;
    VecFx32 spC0;
    VecFx32 spB4;
    VecFx32 spA8;
    Sphere sp98;
    UnkStruct_ov031_020e5d18_00 sp80;
    VecFx32 sp74;
    VecFx32 sp68;
    // sp4C
    RefStruct sp48;
    RefStruct ref48;
    RefStruct sp28;
    RefStruct sp24;
    UnkAngleStruct sp10;
    u16 spE;
    u8 spC;

    unk32 var_r1_8;
    s16 var_r10_2;
    s32 temp_r1;
    s32 temp_r1_10;
    s32 temp_r1_12;
    s32 temp_r1_2;
    s32 temp_r1_3;
    s32 temp_r1_8;
    s32 temp_r2_10;
    s32 temp_r2_13;
    s32 temp_r2_2;
    s32 temp_r2_5;
    s32 temp_r2_6;
    s32 temp_r2_7;
    s32 temp_r2_9;
    s32 temp_r3_4;
    s32 temp_r3_5;
    s32 temp_r4;
    s32 temp_r4_2;
    s32 temp_r5;
    s32 temp_r5_2;
    ModelRender_UnkSystem1 *temp_r6;
    s32 var_ge;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    s32 var_r10;
    LinkState var_r1;
    s32 var_r1_4;
    s32 var_r1_5;
    s32 var_r1_6;
    s32 var_r2;
    RefStruct var_r2_2;
    s32 var_r4;
    LinkState var_r5;
    s32 var_r5_2;
    s32 var_r6;
    s32 var_r6_2;
    s32 var_r6_3;
    s32 var_r6_4;
    s32 var_r7;
    s32 *var_r1_7;
    u16 temp_r0_3;
    u16 *temp_r2_12;
    u16 *temp_r2_3;
    u16 *temp_r3_3;
    u32 temp_r0_2;
    u32 temp_r0_5;
    u32 temp_r1_4;
    u32 temp_r2_11;
    u32 temp_r3_2;
    u32 temp_r6_2;
    u32 var_r1_2;
    fx32 var_r1_3;
    u16 var_r3;
    LinkStateBase_2C *temp_r0_17;
    VecFx32 *temp_r0_18;
    UnkStruct_027e0ce0_40 *temp_r0_19;
    PlayerActorBase_70 *temp_r0_9;
    VecFx32 *temp_r1_11;
    UnkStruct_027e0ce0_40_Base_94 *temp_r1_13;
    PlayerLinkActor *temp_r1_5;
    UnkStruct_PlayerGet_50 *temp_r1_6;
    UnkStruct_027e0ce0_40 *temp_r1_7;
    VecFx32 *temp_r1_9;
    UnkStruct_PlayerGet_50 *temp_r2;
    UnkStruct_PlayerGet_50 *temp_r2_4;
    VecFx32 *temp_r2_8;
    VecFx32 *temp_r3_6;

    if (this->mUnk_74 > 0) {
        this->mUnk_74--;
    }

    this->mUnk_CC = false;

    if (param2 == 0) {
        LinkState ret = this->func_ov000_0208fe9c(false);

        if (ret != LinkState_Idle) {
            this->mUnk_30->func_ov000_020921e4(ret);
            return;
        }
    }

    if (param2 == 0 && (this->mUnk_30->mUnk_34.mUnk_00 & 0x01)) {
        this->mUnk_30->func_ov000_020921e4(LinkState_Idle);
    } else {
        var_r6  = 0;
        var_r10 = 0;

        if (param2 == 0) {
            if (!(this->mUnk_24->mUnk_104 & 0x20) && (this->mUnk_CF == 0)) {
                if (state != LinkState_35 || this->mUnk_48->mUnk_030.mUnk_0E == 0x09) {
                    switch (state) {
                        case LinkState_31:
                        case LinkState_32:
                        case LinkState_33:
                        case LinkState_34:
                        case LinkState_35:
                        case LinkState_36:
                        case LinkState_37:
                            temp_r0_3 = (data_ov031_02110798 + this->mUnk_54 + 1)->unk_00;
                            temp_r1   = this->mUnk_4C->mUnk_08;

                            if (temp_r1 >= (temp_r0_3 * FX32_ONE)) {
                                var_r6 = 1;
                            } else {
                                temp_r2_2 = this->mUnk_4C->mUnk_0C;

                                if ((temp_r0_3 * FX32_ONE) >= temp_r2_2) {
                                    temp_r4 = (this->mUnk_CA + 1) * ((temp_r0_3 * FX32_ONE) - temp_r2_2) / 4;

                                    if (temp_r1 >= (temp_r0_3 * FX32_ONE) - temp_r4) {
                                        var_r10 = 1;
                                    }
                                }
                            }
                            break;
                        case LinkState_40:
                        case LinkState_41:
                            if (this->mUnk_4C->mUnk_08 >= FX_F32_TO_FX32(9.0f)) {
                                var_r6 = 1;
                            }
                            break;
                        default:
                            break;
                    }
                }
            }
        }

        var_r5 = LinkState_Idle;
        spC    = 0;

        if (var_r6 != 0) {
            if (this->mUnk_30->mUnk_30 >= 0x07) {
                var_r5 = LinkState_ShortStun;
            } else if (this->mUnk_C4 != LinkState_Idle && this->mpLink->func_ov000_0208db08()) {
                this->mUnk_40->angle_s = this->mUnk_C8.angle_s;
                var_r5                 = this->mUnk_C4;
            } else {
                var_r5 = this->func_ov000_020901f4(&spC, 0x00);

                if (var_r5 == LinkState_Idle && this->mUnk_24->mUnk_094.mUnk_5C >= 0xCCD) {
                    var_r5 = LinkState_Walk;
                }
            }
        } else if (var_r10 != 0) {
            switch (this->mUnk_C4) {
                case 0x24:
                case 0x25:
                case 0x26:
                case 0x27:
                    break;
                default:
                    sp10.angle_s  = this->mUnk_40->angle_s;
                    this->mUnk_C4 = this->func_ov000_0208ff38(0x00, &sp10, &spC);

                    if (this->mUnk_C4 != LinkState_Idle) {
                        this->mUnk_C8.angle_s = sp10.angle_s;
                    }
                    break;
            }
        }

        if (spC != 0) {
            this->mUnk_CA++;

            if ((s32) this->mUnk_CA >= 4) {
                this->mUnk_CA = 0;

                if (var_r6 != 0) {
                    var_r5 = LinkStateHit::func_ov031_020de944(var_r5);
                } else if (var_r10 != 0) {
                    this->mUnk_C4 = LinkStateHit::func_ov031_020de944(this->mUnk_C4);
                }
            }
        }

        if (var_r5 != LinkState_Idle) {
            this->mUnk_30->func_ov000_020921e4(var_r5);
        } else {
            const UnkStruct_ov031_02110798 *temp;
            switch (state) {
                case LinkState_31:
                case LinkState_32:
                case LinkState_33:
                case LinkState_34:
                case LinkState_35:
                case LinkState_36:
                case LinkState_37:
                case LinkState_38:
                case LinkState_39:
                    temp = data_ov031_02110798 + this->mUnk_54;

                    if ((*(u16 *) ((u8 *) temp + 0x12)) & 0x01) { //! TODO
                        var_r0 = 1;
                    } else {
                        var_r0 = 0;
                    }

                    if (var_r0 == 0 && this->mUnk_58 < 0x4BA) {
                        var_r0_2 = 0;
                    } else if (this->mUnk_6C != 0) {
                        var_r0_2 = 1;
                    } else {
                        var_r0_2 = 0;
                    }

                    if (var_r0_2 == 0 || !this->func_ov031_020e0110(this->mUnk_70, 0)) {
                        if (this->mUnk_CE != 0) {
                            this->mUnk_2C->mUnk_9A = data_ov082_02158850;
                        } else if (state == LinkState_34) {
                            this->mUnk_2C->mUnk_9A = 0xCCD;
                        }

                        if (this->mUnk_30->func_ov000_02093f58() && this->mUnk_CF) {
                            if (this->mUnk_D0 == 0x00) {
                                switch (this->mUnk_54) {
                                    case 0x01:
                                        if (this->mUnk_4C->mUnk_08 >= 0x8000) {
                                            this->mUnk_D0 = 0x1555;
                                        }
                                        break;
                                    case 0x02:
                                        if (this->mUnk_4C->mUnk_08 >= 0x9000) {
                                            this->mUnk_D0 = -0x1555;
                                        }
                                        break;
                                    default:
                                        break;
                                }
                            }

                            if (this->mUnk_D0 != 0x00) {
                                this->mUnk_30->func_ov082_02158758();
                            }
                        }

                        var_r5_2 = 0;

                        switch (this->mUnk_54) {
                            case 7:
                            case 8:
                                if (param2 != 0) {
                                    var_r5_2 = 1;
                                } else {
                                    var_r5_2 = 0;

                                    switch (this->mUnk_54) {
                                        case 7:
                                            if (this->mUnk_D2 < 0x0F) {
                                                if (this->mUnk_4C->func_02015080(0xC000) != 0x00) {
                                                    temp_r0_9                   = this->mUnk_48;
                                                    ModelRender_UnkSystem1 *ptr = temp_r0_9->mUnk_028;
                                                    temp_r0_9->mUnk_020->mUnk_00.func_ov000_020577f8(0x6000);
                                                    ptr->mUnk_00.func_ov000_020577f8(0x6000);
                                                    this->mUnk_BC.func_ov031_020e0368(*this->mUnk_40, this->mUnk_54);
                                                    this->mUnk_D2++;
                                                }
                                            } else {
                                                var_r5_2 = 1;
                                            }
                                            break;
                                        case 8:
                                            if (this->mUnk_D2 < 0x11) {
                                                if (this->mUnk_4C->func_02015080(0xB000) != 0x00) {
                                                    temp_r0_9                   = this->mUnk_48;
                                                    ModelRender_UnkSystem1 *ptr = temp_r0_9->mUnk_028;
                                                    temp_r0_9->mUnk_020->mUnk_00.func_ov000_020577f8(0x6000);
                                                    ptr->mUnk_00.func_ov000_020577f8(0x6000);
                                                    this->mUnk_BC.func_ov031_020e0368(*this->mUnk_40, this->mUnk_54);
                                                    this->mUnk_D2++;
                                                }
                                            } else {
                                                var_r5_2 = 1;
                                            }
                                            break;
                                        default:
                                            break;
                                    }

                                    if (var_r5_2 != 0 &&
                                        this->mUnk_4C->func_02015080((data_ov031_02110798 + this->mUnk_54 + 1)->unk_00 *
                                                                     FX32_ONE) != 0) {
                                        this->mUnk_30->mUnk_2C.func_ov000_0208e71c(0x00, 0x05);
                                    }
                                }
                                break;
                            default:
                                break;
                        }

                        if (this->mUnk_54 == 4) {
                            if (this->mUnk_48->mUnk_030.mUnk_0E == 0x09 && this->mUnk_4C->func_01ff8fa8()) {
                                var_r0_4 = 1;
                            } else {
                                var_r0_4 = 0;
                            }
                        } else {
                            var_r0_4 = this->mUnk_4C->func_01ff8fa8();
                        }

                        if (var_r0_4 != 0) {
                            if (param2 != 0) {
                                this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
                            } else if ((this->mUnk_30->func_ov000_02093f58() != 0) && (this->mUnk_CF != 0)) {
                                this->mUnk_30->func_ov082_02158810(this->mUnk_D0);
                            } else {
                                if (this->mUnk_30->mUnk_30 >= 7) {
                                    switch (this->mUnk_54) {
                                        case 0x05:
                                        case 0x06:
                                        case 0x07:
                                        case 0x08:
                                            this->mUnk_30->func_ov000_020921e4(LinkState_ShortStun);
                                            break;
                                        default:
                                        case_default:
                                            this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
                                            break;
                                    }
                                } else {
                                    goto case_default;
                                }
                            }
                        } else {
                            if (this->mUnk_54 == 4) {
                                if (param2 != 0) {
                                    this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
                                } else {
                                    this->mUnk_58 = 0;
                                    this->mUnk_74 = 0;

                                    temp_r2_4 = this->mUnk_4C;
                                    temp_r5   = temp_r2_4->mUnk_0C;
                                    var_r6_2  = temp_r2_4->mUnk_10;
                                    var_r1_3  = 0x1000;

                                    switch (this->mUnk_48->mUnk_030.mUnk_0E) {
                                        case 7:
                                            if (this->mUnk_38->y > 0 && this->mUnk_B4 > 0) {
                                                var_r6_2 -=
                                                    FX_MUL(var_r6_2 - temp_r5, FX_Div(this->mUnk_38->y, this->mUnk_B4));
                                            }

                                            this->mUnk_4C->mUnk_08 = var_r6_2;
                                            this->mUnk_50->mUnk_08 = var_r6_2;

                                            if (this->mUnk_2C->mUnk_DE >= 0 ||
                                                (this->mUnk_38->y <= 0 &&
                                                 (this->mUnk_34->y + this->mUnk_38->y) <= (this->mUnk_A8.vec.y + 0xCCD))) {
                                                this->mUnk_B8 = this->mUnk_34->y;

                                                if (!(this->mpLink->mUnk_54->HasItem(ItemFlag_LokomoSword))) {
                                                    data_027e09a8->func_ov000_02071700(0x8C8A, this->mUnk_34);
                                                } else {
                                                    data_027e09a8->func_ov000_02071700(0x8C8F, this->mUnk_34);
                                                }

                                                this->mUnk_48->func_ov000_02082adc(0x08, 0x01, 0x00, 0x400);
                                            }
                                            break;
                                        case 8:
                                            if (this->mUnk_34->y - this->mUnk_A8.vec.y > 0xCCD) {
                                                var_r1_3 = 0;
                                            } else {
                                                temp_r2_6 = this->mUnk_B8;

                                                if (temp_r2_6 > this->mUnk_A8.vec.y) {
                                                    var_r1_3 = FX32_ONE - FX_Div(this->mUnk_34->y - this->mUnk_A8.vec.y,
                                                                                 temp_r2_6 - this->mUnk_A8.vec.y);
                                                }
                                            }

                                            temp_r2_7 = temp_r5 + FX_MUL(var_r6_2 - temp_r5, var_r1_3);

                                            this->mUnk_4C->mUnk_08 = temp_r2_7;
                                            this->mUnk_50->mUnk_08 = temp_r2_7;

                                            if (this->mUnk_2C->mUnk_DE >= 0 || this->mUnk_34->y <= this->mUnk_A8.vec.y) {
                                                this->mUnk_48->func_ov000_02082adc(0x09, 0x01, 0x00, 0x400);
                                                this->func_ov031_020de8ec(FX32_HALF);
                                            } else {
                                                this->func_ov031_020de8ec(var_r1_3 / 2);
                                            }

                                            break;
                                        case 9:
                                            this->func_ov031_020de8ec(FX_Div(temp_r2_4->mUnk_08, var_r6_2 * 2) + FX32_HALF);
                                            break;
                                        default:
                                            break;
                                    }
                                }
                            } else if (param2 == 0) {
                                switch (this->GetUnk54()) {
                                    case 0:
                                    case 1:
                                    case 2:
                                        if (this->mUnk_4C->func_02015080(0x8000) != 0x00) {
                                            if (!(this->mpLink->mUnk_54->HasItem(ItemFlag_LokomoSword))) {
                                                data_027e09a8->func_ov000_02071700(0x8C88, this->mUnk_34);
                                            } else {
                                                data_027e09a8->func_ov000_02071700(0x8C8D, this->mUnk_34);
                                            }
                                        }
                                        break;
                                    case 3:
                                        if (this->mUnk_4C->func_02015080(0x8000) != 0x00) {
                                            if (!(this->mpLink->mUnk_54->HasItem(ItemFlag_LokomoSword))) {
                                                data_027e09a8->func_ov000_02071700(0x8C89, this->mUnk_34);
                                            } else {
                                                data_027e09a8->func_ov000_02071700(0x8C8E, this->mUnk_34);
                                            }
                                        }
                                        break;
                                    case 5:
                                    case 6:
                                        if (this->mUnk_4C->func_02015080(0x9000) != 0x00) {
                                            if (!(this->mpLink->mUnk_54->HasItem(ItemFlag_LokomoSword))) {
                                                data_027e09a8->func_ov000_02071700(0x8C8B, this->mUnk_34);
                                            } else {
                                                data_027e09a8->func_ov000_02071700(0x8C90, this->mUnk_34);
                                            }
                                        }
                                        break;
                                    case 7:
                                    case 8:
                                        if (this->mUnk_74 > 0) {
                                            if (!(this->mpLink->mUnk_54->HasItem(ItemFlag_LokomoSword))) {
                                                sp28 = this->mpLink->mUnk_50.mUnk_00.Copy();
                                                data_027e09a8->func_ov000_02071774(&sp28, 0x8C8C, this->mUnk_34);
                                            } else {
                                                sp24 = this->mpLink->mUnk_50.mUnk_00.Copy();
                                                data_027e09a8->func_ov000_02071774(&sp24, 0x8C91, this->mUnk_34);
                                            }
                                        }
                                        break;
                                    default:
                                        break;
                                }

                                this->func_ov031_020de8ec(FX_Div(this->mUnk_4C->mUnk_08, this->mUnk_4C->mUnk_10));

                                switch (this->mUnk_54) {
                                    case 7:
                                    case 8:
                                        this->mUnk_2C->mUnk_9A = 0x666;
                                        var_r6_3               = this->mUnk_24->mUnk_094.mUnk_5C;
                                        func_ov000_02088834(&spE, this->mUnk_24, *this->mUnk_40);

                                        if (var_r5_2 == 0) {
                                            if (var_r6_3 <= 0x19A) {
                                                var_r6_3 = 0x19A;
                                                spE      = this->mUnk_D4 * 0x1555;
                                            }

                                            fx32 x = ROUND_FX32(SIN(spE) * ROUND_FX32(var_r6_3 * 0x571));
                                            fx32 z = ROUND_FX32(COS(spE) * ROUND_FX32(var_r6_3 * 0x571));

                                            temp_r2_8    = this->mUnk_3C;
                                            temp_r2_8->x = x;
                                            temp_r2_8->y = 0;
                                            temp_r2_8->z = z;
                                        }

                                        this->mUnk_D4++;
                                        break;
                                    default:
                                        break;
                                }
                            }

                            if (param2 == 0) {
                                if (this->func_ov031_020de664(this->mUnk_58, &this->mUnk_78.mUnk_0C, &spCC)) {
                                    var_r6_4 = 0;

                                    if (this->mUnk_2C->func_ov000_020848f0(this->mUnk_2C->mUnk_C0)) {
                                        var_r2_2 = this->mUnk_2C->mUnk_C0;
                                    } else {
                                        var_r2_2 = 0;
                                    }

                                    {
                                        UnkStruct_ov031_02112b40 sp4C;
                                        sp4C.mUnk_04 = var_r2_2;
                                        sp4C.mUnk_18 = 0;
                                        sp4C.func_ov031_020da5ec();

                                        sp68   = *this->mUnk_34;
                                        sp68.y = spCC.center.y;

                                        sp74   = spCC.center;
                                        fx32 x = ROUND_FX32((sp74.x - sp68.x) * 0x99A);
                                        fx32 z = ROUND_FX32((sp74.z - sp68.z) * 0x99A);
                                        sp74.x -= x;
                                        sp74.z -= z;

                                        sp80.mUnk_00.Reset();
                                        sp80.func_01ffe6c4(this->mUnk_78.mUnk_04, &sp74, &sp68, 0x1C, 0, &sp4C);

                                        sp98.radius   = 0x19A;
                                        sp98.center.x = 0;
                                        sp98.center.y = 0;
                                        sp98.center.z = 0;

                                        if (sp4C.func_ov031_020daaec(&sp80, &sp98) == 0) {
                                            var_r6_4 = 1;
                                        }

                                        sp4C.func_ov031_020da5ec();
                                        temp_r1_8 = this->mUnk_5C;

                                        var_r10_2 = data_ov031_02110798[this->mUnk_54].unk_06;
                                        if (var_r10_2 >= 0x8A4) {
                                            var_r10_2 = 0x8A4;
                                        }

                                        var_r7 = 1;

                                        if (temp_r1_8 == 0 || temp_r1_8 < data_ov031_02110798[this->mUnk_54].unk_08) {
                                            temp_r1_9       = this->mUnk_34;
                                            temp_r2_10      = temp_r1_9->x;
                                            this->mUnk_60.x = temp_r2_10;
                                            temp_r3_5       = temp_r1_9->z;

                                            if (temp_r1_8 != 0) {
                                                var_r7 = 0;
                                            }

                                            this->mUnk_60.y = temp_r3_5;
                                            temp_r1_10      = temp_r1_9->y;
                                            this->mUnk_60.y = (temp_r3_5 + var_r10_2);
                                            this->mUnk_60.z = temp_r1_10;
                                            spA8.y          = 0;
                                            spA8.x          = spCC.center.x - temp_r2_10;
                                            spA8.z          = spCC.center.z - temp_r1_10;

                                            if (VEC_Mag(&spA8) < 0x266) {
                                                this->mUnk_60.x = spCC.center.x;
                                                this->mUnk_60.z = spCC.center.z;
                                            } else {
                                                func_01ff9770(&spA8, 0x266);
                                                this->mUnk_60.x += spA8.x;
                                                this->mUnk_60.z += spA8.z;
                                            }
                                        }

                                        if (var_r6_4 != 0) {
                                            sp4C.func_ov031_020da5ec();
                                            sp80.func_01ffe6c4(this->mUnk_78.mUnk_04, &spCC.center, &this->mUnk_60, 0x1C, NULL,
                                                               &sp4C);
                                            sp98.radius = var_r10_2;

                                            if (Actor::func_ov000_0207df88(&sp80, &sp98, 0x08) == 0) {
                                                sp4C.func_ov031_020da5ec();
                                            }
                                        }

                                        temp = data_ov031_02110798 + this->mUnk_54;

                                        if ((*(u16 *) ((u8 *) temp + 0x12)) & 0x01) { //! TODO
                                            var_r4 = 1;
                                        } else {
                                            var_r4 = 0;
                                        }

                                        if (var_r6_4 != 0 && var_r4 != 0 && sp4C.mUnk_18 & 0x08) {
                                            this->func_ov031_020de80c(sp4C.mUnk_08);
                                        } else if (var_r7 != 0 && this->mUnk_6C == 0) {
                                            spB4 = spCC.center;

                                            temp_r3_6 = this->mUnk_34;
                                            spB4.x -= ROUND_FX32((spB4.x - temp_r3_6->x) * 0x99A);
                                            spB4.z -= ROUND_FX32((spB4.z - temp_r3_6->z) * 0x99A);

                                            spC0 = this->mUnk_60;
                                            spC0.x -= ROUND_FX32((spC0.x - temp_r3_6->x) * 0x99A);
                                            spC0.z -= ROUND_FX32((spC0.z - temp_r3_6->z) * 0x99A);

                                            sp4C.func_ov031_020da5ec();
                                            sp80.func_01ffe6c4(this->mUnk_78.mUnk_04, &spB4, &spC0, 0x1C, NULL, &sp4C);
                                            sp98.radius = 0x99A / 2;

                                            if (Actor::func_ov000_0207df88(&sp80, &sp98, 0x11) == 0) {
                                                sp4C.func_ov031_020da5ec();
                                            }

                                            if ((sp4C.mUnk_18 & 0x02) && !(sp4C.mUnk_18 & 0x10)) {
                                                this->func_ov031_020de80c(sp4C.mUnk_08);
                                            } else if (var_r4 != 0 && (!(sp4C.mUnk_18 & 0x04) || (sp4C.mUnk_18 & 0x20) ||
                                                                       !this->func_ov031_020de838(&spB4, &spC0, &sp4C))) {
                                                if (Actor::func_ov000_0207e294(&sp80.mUnk_00, &sp98) == 0) {
                                                    sp4C.func_ov031_020da5ec();
                                                }

                                                if (sp4C.mUnk_18 & 0x01) {
                                                    this->func_ov031_020de838(&spB4, &spC0, &sp4C);
                                                }
                                            }
                                        }

                                        if (var_r4 != 0) {
                                            if (this->mUnk_6C == 0 && data_027e09a4->IsHyruleCastle()) {
                                                if (data_027e09a4->func_ov000_02070560()->roomIndex == 4) {
                                                    sp4C.func_ov031_020da5ec();
                                                    sp80.func_01ffe6c4(this->mUnk_78.mUnk_04, &spCC.center, &sp68, 0x1C, NULL,
                                                                       &sp4C);
                                                    sp98.radius = 0x4CD;

                                                    if (Actor::func_ov000_0207e294(&sp80.mUnk_00, &sp98) != 0) {
                                                        this->func_ov031_020de80c(0x8C99);
                                                    }
                                                }
                                            }
                                        }

                                        this->mUnk_60.x = spCC.center.x;
                                        this->mUnk_60.y = spCC.center.y;
                                        this->mUnk_60.z = spCC.center.z;
                                    }

                                    if (var_r6_4 != 0) {
                                        if (this->mUnk_54 == -1) {
                                            var_r3 = 0;
                                        } else {
                                            var_r3 = data_ov031_02110798[this->mUnk_54].unk_0D;

                                            if (this->mpLink->mUnk_54->HasItem(ItemFlag_LokomoSword)) {
                                                var_r3 += 2;
                                            }
                                        }

                                        data_027e09c0->func_ov000_0207e58c(this->mUnk_78.mUnk_04, 8, var_r3, &this->mUnk_78);
                                        data_027e0ce0->func_ov000_0208bc1c(PlayerType_Zelda, 0x00, 0x15,
                                                                           &this->mUnk_78.mUnk_0C, 0x00, 0x00);
                                    }
                                }

                                if (this->mUnk_CD && !this->mUnk_CF && this->mUnk_6C == 0 && this->mUnk_74 > 0) {
                                    spDC.mUnk_28.Reset();
                                    spDC.func_ov000_020975f8();

                                    fx16 sin = SIN(this->mUnk_40->angle_s);
                                    fx16 cos = COS(this->mUnk_40->angle_s);

                                    fx32 x = FX_MUL(sin, 0x666);
                                    fx32 z = FX_MUL(cos, 0x666);

                                    spDC.mInitialPos.x = x;
                                    spDC.mInitialPos.y = 0;
                                    spDC.mInitialPos.z = z;

                                    VEC_Add(&spDC.mInitialPos, this->mUnk_34, &spDC.mInitialPos);
                                    spDC.mInitialPos.y += 0x800;

                                    spDC.mInitialAngle = this->mUnk_40->angle_s;
                                    spDC.mUnk_28       = this->mpLink->mUnk_50.mUnk_00;
                                    Actor::func_ov000_020973f4(&sp48, &data_ov000_020b539c_eur, ActorId_SWBM, &spDC, 0);

                                    ref48 = sp48;
                                    if (ref48.data != 0) {
                                        this->mUnk_30->mUnk_10->mUnk_04 = ref48;
                                        data_027e09a8->func_ov000_02071c64(0x8C92, this->mUnk_40->angle_s);
                                    }

                                    this->mUnk_CD = false;
                                }
                            }

                            this->mUnk_BC.func_ov031_020e0550(*this->mUnk_40, this->mUnk_54);
                        }
                    }
                    break;
                case LinkState_40:
                case LinkState_41:
                    if (this->mUnk_4C->mUnk_08 < 0x9000) {
                        var_r1_2 = (this->mUnk_24->mUnk_094.mUnk_54->mUnk_0C - this->mUnk_24->mUnk_094.mUnk_54->mUnk_08) / 4;

                        if (var_r1_2 == 0) {
                            var_r1_8 = 0;

                            if (this->mUnk_44->mUnk_00 != NULL) {
                                var_r1_8 = 1;
                            }

                            this->mUnk_24->func_ov000_02088524(var_r1_8, 0x00, this->mUnk_44->mUnk_00);
                        }
                    }

                    if (this->mUnk_4C->func_01ff8fa8() == 0) {
                        this->mUnk_2C->mUnk_9A = 0x800;
                    } else {
                        this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
                    }
                    break;
                default:
                    break;
            }
        }
    }

    this->mUnk_5C = this->mUnk_58;
}

bool LinkStateHit::func_ov031_020e0110(unk32 param1, fx32 param2) {
    LinkState var_r7 = LinkState_41;

    switch (this->mUnk_54 + 1) {
        case 0:
            return false;
        case 2:
        case 6:
        case 8:
            var_r7 = LinkState_40;
            break;
        case 1:
        case 3:
        case 4:
        case 5:
        case 7:
        default:
            break;
    }

    Sphere sp8;
    if (!this->func_ov031_020de664(this->mUnk_58, &sp8, NULL)) {
        return false;
    }

    func_ov031_020e0d98(param1, this->mpLink->mUnk_50.mUnk_00.Copy(), this->mUnk_34, &sp8, *this->mUnk_40);

    if (param2 > 0) {
        VecFx32 *pVec = this->mUnk_38;

        fx16 angle = this->mUnk_40->angle_s - DEG_TO_ANG(180);
        (void) ((f32) angle);

        pVec->x += FX_MUL(SIN(angle), ROUND_FX32(param2 * FX_F32_TO_FX32(0.15f)));
        pVec->z += FX_MUL(COS(angle), ROUND_FX32(param2 * FX_F32_TO_FX32(0.15f)));
    }

    this->mUnk_30->func_ov000_020921e4(var_r7);
    return true;
}

LinkStateHit_BC::LinkStateHit_BC(unk32 param1) {
    this->mUnk_00         = param1;
    this->mUnk_04.mUnk_00 = 0x00;
}
