#include "Unknown/UnkStruct_0204af1c.hpp"
#include "CommonFuncs.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "nitro/fx.h"
#include "nitro/gx.h"
#include "nitro/gx/gx_obj.h"
#include "nitro/hw.h"
#include "nitro/mi.h"
#include "nitro/types.h"
#include "nns/g2d/g2d.h"
#include "types.h"

DECL_STATIC_INSTANCE(UnkStruct_0204af1c);

const u32 data_0203e3d4[] = {
    HW_OAM_ADDR,
    HW_OAM_ADDR + HW_OAM_SIZE,
};

void UnkStruct_0204af1c::func_0201a800() {
    UnkScratch_0204af1c_2920 sp0;

    if (data_0204a110.mGfxMode == GfxMode_1) {
        MI_CpuCopy16(&this->mUnk_2920, &sp0, sizeof(this->mUnk_2920));
        this->mUnk_2920.func_0201adac(this);
        this->mUnk_0000[0].func_0201af70(&sp0);
    }

    for (u32 var_r6 = 0; var_r6 < ARRAY_LEN(this->mUnk_0000); var_r6++) {
        func_02009820(&this->mUnk_0000[var_r6]);
    }
}

void UnkStruct_0204af1c::func_0201a87c(const Vec2s* param1) {
    GXOamAttr sp8;
    s32 var_r0;
    s32 var_r1;
    s32 var_r7;
    s32 var_r8;

    sp8.attr01 = 0xC0000C00;
    sp8.attr2  = 0xF000;

    for (var_r8 = 0; var_r8 < GX_LCD_SIZE_Y; var_r8 += 64) {
        for (var_r7 = 0; var_r7 < GX_LCD_SIZE_X; var_r7 += 64) {
            var_r1 = var_r7 + param1->x;
            var_r0 = var_r8 + param1->y;

            if (var_r1 < 0) {
                var_r1 += GX_LCD_SIZE_X * 2;
            } else if (var_r1 >= GX_LCD_SIZE_X) {
                var_r1 -= GX_LCD_SIZE_X;
            }

            if (var_r0 < 0) {
                var_r0 += GX_LCD_SIZE_X;
            } else if (var_r0 >= GX_LCD_SIZE_Y) {
                var_r0 -= GX_LCD_SIZE_Y;
            }

            sp8.attr01 = (sp8.attr01 & ~0x01FF00FF) | (u8) var_r0 | ((u32) (var_r1 << 0x17) >> 7);
            sp8.attr2  = (sp8.attr2 & ~0x3FF) | (((s32) (var_r7 + ((u32) (var_r7 >> 2) >> 0x1D)) >> 3) +
                                                 (((s32) (var_r8 + ((u32) (var_r8 >> 2) >> 0x1D)) >> 3) * 32));
            this->func_0201a974(1, &sp8, 2, 0, 0);
        }
    }
}

bool UnkStruct_0204af1c::func_0201a974(unk32 param1, const GXOamAttr* param2, unk32 param3, const s32* param4, BOOL param5) {
    if (param5) {
        func_02015f74(param1, (GXOamAttr*) param2, 0x01, param5);
    }

    s32 temp_r4 = func_0201a7b8(param2->attr01_08, param3);

    if ((((param2->attr01 << 0x16) >> 0x1E) & 1) && param4 != NULL) {
        u16 idx = this->mUnk_0000[param1].func_0201afbc(param4);

        if (idx != 0xFFFE) {
            return func_020099e0(&this->mUnk_0000[param1], (GXOamAttr*) param2, temp_r4, idx) != 0;
        }
    }

    return func_02009940(&this->mUnk_0000[param1], (GXOamAttr*) param2, temp_r4) != 0;
}

void UnkStruct_0204af1c::func_0201aa44(const UnkStruct_ov019_020d24c8_28_258* param1, void* param2, unk32 param3,
                                       void* param4) {
    BOOL value = param1->mUnk_04 & ~1;
    this->func_01ff9b90(param1->mUnk_00, (param1->mUnk_04 & 1) ? true : false, value, param1->mUnk_08, param2, param3, param4);
}

void UnkStruct_0204af1c::func_0201aa8c(const UnkStruct_ov019_020d24c8_28_258* param1, unk32 param2, unk32 param3, s16 param4,
                                       s16 param5) {
    Vec2s sp4;

    sp4.x = param1->mPos.x;
    sp4.y = param1->mPos.y;

    sp4.x += param4;
    sp4.y += param5;

    this->func_0201aa44(param1, &sp4, param2, (void*) param3);
}

struct UnkStruct_0201aad0_Sp18 {
    /* 00 */ MtxFx22* pMtx;
    /* 04 */ u8 unk_04;
    /* 05 */ s8 unk_05;
    /* 06 */ u16 unk_06;
    /* 08 */
};

void UnkStruct_0204af1c::func_0201aad0(const CellAnimObject* param1, const Vec2s* param2, unk32 param3, void* param4) {
    MtxFx22 sp34;
    MtxFx22 sp24;
    Vec2s sp20;
    UnkStruct_0201aad0_Sp18 sp18;
    fx32 sp10[2];

    sp20.x = param2->x;
    sp20.y = param2->y;

    sp20.x += param1->mCellAnim.unk_3C.unk_0C.x;
    sp20.y += param1->mCellAnim.unk_3C.unk_0C.y;

    if (param1->mCellAnim.unk_3C.unk_04 != 0x1000 || param1->mCellAnim.unk_3C.unk_08 != 0x1000) {
        sp18.unk_06 = 0;
        MIi_CpuClear32(0, &sp18, 8);
        sp18.unk_05 = -1;

        MtxFx22_InitIdentity(&sp34);
        func_01ff9f50(&sp34, param1->mCellAnim.unk_3C.unk_04, param1->mCellAnim.unk_3C.unk_08);

        sp10[0] = sp34._00;
        sp10[1] = sp34._01;
        if (!func_02017f8c((VecFx32*) sp10)) {
            return;
        }

        sp24._00 = sp10[0];
        sp24._01 = sp10[1];

        sp10[0] = sp34._10;
        sp10[1] = sp34._11;
        if (!func_02017f8c((VecFx32*) sp10)) {
            return;
        }

        sp24._10 = sp10[0];
        sp24._11 = sp10[1];

        if (param4 == NULL) {
            sp18.pMtx = &sp24;
        } else {
            MIi_CpuCopy32(param4, &sp18, 8);
            sp18.pMtx = &sp24;
        }

        int new_var2 = param1->mUnk_6C;
        BOOL value   = param1->mUnk_60 & ~1;
        this->func_01ff9b90(param1->mCellAnim.unk_30, param1->mUnk_60 & 1 ? true : false, value, new_var2, &sp20, param3,
                            &sp18);
    } else {
        BOOL value = param1->mUnk_60 & ~1;
        this->func_01ff9b90(param1->mCellAnim.unk_30, (param1->mUnk_60 & 1) ? true : false, value, param1->mUnk_6C, &sp20,
                            param3, param4);
    }
}

bool UnkStruct_0204af1c::func_0201ac70(UnkStruct_0201ac70* thisx, GXOamAttr* param1, const Vec2s* param2) {
    GXOamMode var_r1;

    if ((thisx->unk_06 & 4) && (func_02016028(G2_GetOBJShape(param1), param2) == 0)) {
        return false;
    }

    if (thisx->unk_04 != 0) {
        var_r1 = (GXOamMode) (thisx->unk_04 + G2_GetOBJPriority(param1));

        if (var_r1 > GX_OAM_MODE_BITMAPOBJ) {
            var_r1 = GX_OAM_MODE_BITMAPOBJ;
        } else if (var_r1 < GX_OAM_MODE_NORMAL) {
            var_r1 = GX_OAM_MODE_NORMAL;
        }

        param1->attr2 = (param1->attr2 & ~GX_OAM_ATTR01_MODE_MASK) | (var_r1 << GX_OAM_ATTR01_MODE_SHIFT);
    }

    s8 temp_r3 = thisx->unk_05;

    if (((s32) temp_r3 >= 0x00) && ((s32) temp_r3 <= 0x0F)) {
        G2_SetOBJMode(param1, G2_GetOBJMode(param1), temp_r3);
    }

    if (thisx->unk_06 & 0x08) {
        param1->attr01 |= GX_OAM_ATTR01_HF_MASK;
    }

    if (thisx->unk_06 & 0x10) {
        param1->attr01 |= GX_OAM_ATTR01_VF_MASK;
    }

    if (thisx->unk_06 & 0x20) {
        param1->attr01 |= GX_OAM_ATTR01_MOSAIC_MASK;
    }

    if (thisx->unk_06 & 0x40) {
        param1->attr01 &= ~GX_OAM_ATTR01_MOSAIC_MASK;
    }

    u16 temp_r0 = thisx->unk_06;

    if (temp_r0 & 0x80) {
        param1->attr01 = (s32) ((param1->attr01 & ~0xC00) | 0x400);
    } else if (temp_r0 & 0x100) {
        param1->attr01 &= ~0xC00;
    }

    return true;
}

void UnkScratch_0204af1c_2920::func_0201adac(const UnkStruct_0204af1c* thisx) {
    for (u32 var_r6 = 0; var_r6 < 0x64; var_r6++) {
        const UnkEntry_0204af1c_00_30* temp_r3 = &thisx->mUnk_0000->mUnk_30[var_r6];

        u16* temp_r3_2 = &this->mUnk_00[var_r6];

        this->mUnk_00[var_r6] = temp_r3->mUnk_02;

        //! TODO
        temp_r3_2[0x64] = temp_r3->mUnk_04;
    }

    this->mUnk_190 = thisx->mUnk_0000[0].mUnk_12;
    this->mUnk_192 = thisx->mUnk_0000[0].mUnk_28;
}

s32 UnkStruct_0204af1c_00::func_0201adfc(const s32* param1, s32 param2, s32 param3) {
    if (param1 == NULL) {
        return 0xFFFF;
    }

    GXOamAffine sp0;
    sp0.PA = param1[0] >> 4;
    sp0.PB = param1[1] >> 4;
    sp0.PC = param1[2] >> 4;
    sp0.PD = param1[3] >> 4;

    //! TODO: fake match
    GXOamAffine* pDst = (GXOamAffine*) ((data_0203e3d4[param3] + param2 * 32) & 0xFFFFFFFFFFFFFFFF);

    MI_CpuCopy16(&sp0.PA, &pDst->PA, 2);
    MI_CpuCopy16(&sp0.PB, &pDst->PB, 2);
    MI_CpuCopy16(&sp0.PC, &pDst->PC, 2);
    MI_CpuCopy16(&sp0.PD, &pDst->PD, 2);

    return param2;
}

unk32 UnkStruct_0204af1c_00::func_0201aeac(const s32* param1, s32 param2) {
    return UnkStruct_0204af1c_00::func_0201adfc(param1, param2, 0);
}

unk32 UnkStruct_0204af1c_00::func_0201aebc(const s32* param1, s32 param2) {
    return UnkStruct_0204af1c_00::func_0201adfc(param1, param2, 1);
}

UnkStruct_0204af1c_00::UnkStruct_0204af1c_00() {
    func_0200989c(this, this->mUnk_30, 0x64, 0x88, &this->mUnk_990, 0x20, this->mUnk_1210);
}

void UnkStruct_0204af1c_00::func_0201af10(unk32 param1) {
    UnkG2DCallback3 sp0[4];

    sp0[0] = func_01ff9eb4;
    sp0[1] = func_01ff9ebc;
    sp0[2] = param1 == 0 ? func_01ff9ef4 : func_01ff9f04;
    sp0[3] = param1 == 0 ? UnkStruct_0204af1c_00::func_0201aeac : UnkStruct_0204af1c_00::func_0201aebc;

    func_0200990c(this, sp0);
}

void UnkStruct_0204af1c_00::func_0201af70(const UnkScratch_0204af1c_2920* param1) {
    for (u32 var_r4 = 0; var_r4 < 0x64; var_r4++) {
        const u16* temp_r3            = &param1->mUnk_00[var_r4];
        this->mUnk_30[var_r4].mUnk_02 = param1->mUnk_00[var_r4];
        this->mUnk_30[var_r4].mUnk_04 = temp_r3[0x64]; //! TODO
    }

    this->mUnk_12 = param1->mUnk_190;
    this->mUnk_28 = param1->mUnk_192;
}

u16 UnkStruct_0204af1c_00::func_0201afbc(const s32* param1) {
    u16 var_r4;
    s32 var_r5;
    s32 var_r6;
    s32 var_r7;

    if (param1 == 0) {
        return 0xFFFE;
    }

    for (var_r4 = 1 * 0; var_r4 < this->mUnk_10; var_r4++) {
        var_r7 = 0;
        var_r5 = 0;
        var_r6 = 0;

        u32* temp_r9 = this->mUnk_1210[var_r4].unk_00;
        if (temp_r9[0] == param1[0] && temp_r9[1] == param1[1]) {
            var_r7 = 1;
        }

        temp_r9 = this->mUnk_1210[var_r4].unk_00;
        if (var_r7 != 0 && temp_r9[2] == param1[2]) {
            var_r6 = 1;
        }

        temp_r9 = this->mUnk_1210[var_r4].unk_00;
        if (var_r6 != 0 && temp_r9[3] == param1[3]) {
            var_r5 = 1;
        }

        if (var_r5 != 0) {
            return var_r4;
        }
    }

    if (this->mUnk_10 >= 0x20) {
        //! TODO: fake match, somehow required to match
        if (!this) {
            int new_var = 0;
            return new_var;
        }

        return 0;
    }

    return func_02009ac8();
}
