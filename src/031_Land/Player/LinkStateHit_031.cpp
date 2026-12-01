#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "Player/LinkStateHit.hpp"
#include "RefStruct.hpp"
#include "System/Random.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "global.h"
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"

extern VecFx32 data_027e07d4;

struct UnkStruct_ov031_02110798 {
    /* 00 */ unk16 unk_00;
    /* 02 */ unk16 unk_02;
    /* 04 */ s16 unk_04;
    /* 06 */ unk16 unk_06;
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
    mUnk_C4(0x00),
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

unk32 LinkStateHit::func_ov031_020de944(unk32 param1) {
    switch (param1) {
        case 0x20:
            return 0x25;
        case 0x21:
            return 0x24;
        default:
            break;
    }

    return (func_ov000_020704c8()->Next32(0) & 0x80000000) ? 0x24 : 0x25;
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
    this->mUnk_C4         = 0x00;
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

    if (this->mUnk_54 == -1 || this->mUnk_54 > 0x03) {
        return;
    }

    this->mUnk_CD = this->mUnk_30->mUnk_10->func_ov031_020e07d0();
}

void LinkStateHit::vfunc_10(LinkState state, unk32 param2) {}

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
