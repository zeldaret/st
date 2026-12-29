#include "CommonFuncs.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e640.hpp"
#include "nitro/math.h"

#include <nitro/gx.h>

void UnkStruct_0204a110_Sub6::func_0201ced8() {
    this->mUnk_0E = 0;
    this->mUnk_10 = 0;
    this->mUnk_12 = true;
    this->mUnk_0C = 0;

    //! TODO: fake match
    vs32 sp0[2];
    sp0[0]        = REG_DISPCNT_SUB;
    this->mUnk_14 = (u32) (sp0[0] << 0x1D) >> 0x1D;

    data_0204e640.func_0201be08(this);
}

void UnkStruct_0204a110_Sub6::func_0201cf30() {
    this->mUnk_0E = GX_LCD_SIZE_Y;
    this->mUnk_10 = GX_LCD_SIZE_Y;
    this->mUnk_12 = false;
    this->mUnk_0C = 0;

    //! TODO: fake match
    vs32 sp0[2];
    sp0[0]        = REG_DISPCNT_SUB;
    this->mUnk_14 = (u32) (sp0[0] << 0x1D) >> 0x1D;

    data_0204e640.func_0201be08(this);
}

void UnkStruct_0204a110_Sub6::vfunc_00(unk8* param1) {
    if (param1[1] == 0) {
        return;
    }

    this->mUnk_0E = this->mUnk_10;
    u16 var_r0    = data_0204a110.mUnk_004;

    if (data_0204a110.mGfxMode == GfxMode_1) {
        var_r0 *= 2;
    }

    this->mUnk_0C += var_r0;

    if (this->mUnk_0C <= 24) {
        fx32 value = INT_TO_FX32(this->mUnk_0C) / 24;

        if (this->mUnk_12) {
            this->mUnk_10 = ROUND_FX32(func_0201599c(value, 0, INT_TO_FX32(GX_LCD_SIZE_Y), 0, 0));
        } else {
            this->mUnk_10 = ROUND_FX32(func_0201599c(value, INT_TO_FX32(GX_LCD_SIZE_Y), 0, 0, 0));
        }

        data_0204a110.mUnk_E04 = this->mUnk_10;

        if ((GX_GetDispSelect() == GX_DISP_SELECT_MAIN_SUB && this->mUnk_12) ||
            (GX_GetDispSelect() == GX_DISP_SELECT_SUB_MAIN && !this->mUnk_12)) {
            this->mUnk_04 = GX_DISP_SELECT_SUB_MAIN;
            this->mUnk_08 = GX_DISP_SELECT_MAIN_SUB;
        } else {
            this->mUnk_04 = GX_DISP_SELECT_MAIN_SUB;
            this->mUnk_08 = GX_DISP_SELECT_SUB_MAIN;
        }

        GX_SetDispSelect(this->mUnk_04);

        switch (this->mUnk_14) {
            case UnkState_0:
                G2S_SetBG0Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG1Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG2Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG3Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                break;
            case UnkState_1:
            case UnkState_3:
                G2S_SetBG3Affine(&data_027e0120, 0, 0, 0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG2Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG0Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG1Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                break;
            case UnkState_5:
                G2S_SetBG2Affine(&data_027e0120, 0, 0, 0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG3Affine(&data_027e0120, 0, 0, 0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG0Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG1Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                break;
            default:
                break;
        }
    } else {
        data_0204e640.func_0201be20();
        data_0204a110.func_02018c2c();
        data_0204a110.mUnk_E04 = 0;

        switch (this->mUnk_14) {
            case UnkState_0:
                G2S_SetBG0Offset(0, 0);
                G2S_SetBG1Offset(0, 0);
                G2S_SetBG2Offset(0, 0);
                G2S_SetBG3Offset(0, 0);
                break;
            case UnkState_1:
            case UnkState_3:
                G2S_SetBG3Affine(&data_027e0120, 0x80, 0x60, 0, 0);
                G2S_SetBG2Offset(0, 0);
                G2S_SetBG0Offset(0, 0);
                G2S_SetBG1Offset(0, 0);
                break;
            case UnkState_5:
                G2S_SetBG3Affine(&data_027e0120, 0x80, 0x60, 0, 0);
                G2S_SetBG2Affine(&data_027e0120, 0x80, 0x60, 0, 0);
                G2S_SetBG0Offset(0, 0);
                G2S_SetBG1Offset(0, 0);
                break;
            default:
                break;
        }

        this->mUnk_0C = -1;
    }
}

void UnkStruct_0204a110_Sub6::vfunc_04() {
    s32 temp_r0 = func_01ff9f14();

    if (temp_r0 < GX_LCD_SIZE_Y) {
        if (this->mUnk_13) {
            return;
        }

        if (temp_r0 < this->mUnk_0E) {
            return;
        }

        GX_SetDispSelect(this->mUnk_08);

        switch (this->mUnk_14) {
            case UnkState_0:
                G2S_SetBG0Offset(0, -this->mUnk_0E);
                G2S_SetBG1Offset(0, -this->mUnk_0E);
                G2S_SetBG2Offset(0, -this->mUnk_0E);
                G2S_SetBG3Offset(0, -this->mUnk_0E);
                break;
            case UnkState_1:
            case UnkState_3:
                G2S_SetBG3Affine(&data_027e0120, 0, 0, 0, temp_r0 - this->mUnk_0E);
                G2S_SetBG2Offset(0, -this->mUnk_0E);
                G2S_SetBG0Offset(0, -this->mUnk_0E);
                G2S_SetBG1Offset(0, -this->mUnk_0E);
                break;
            case UnkState_5:
                G2S_SetBG3Affine(&data_027e0120, 0, 0, 0, temp_r0 - this->mUnk_0E);
                G2S_SetBG2Affine(&data_027e0120, 0, 0, 0, temp_r0 - this->mUnk_0E);
                G2S_SetBG0Offset(0, -this->mUnk_0E);
                G2S_SetBG1Offset(0, -this->mUnk_0E);
            default:
                break;
        }

        this->mUnk_13 = true;
    } else {
        if (!this->mUnk_13) {
            return;
        }

        GX_SetDispSelect(this->mUnk_04);

        switch (this->mUnk_14) {
            case UnkState_0:
                G2S_SetBG0Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG1Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG2Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG3Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                break;
            case UnkState_1:
            case UnkState_3:
                G2S_SetBG3Affine(&data_027e0120, 0, 0, 0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG2Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG0Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG1Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                break;
            case UnkState_5:
                G2S_SetBG2Affine(&data_027e0120, 0, 0, 0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG3Affine(&data_027e0120, 0, 0, 0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG0Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                G2S_SetBG1Offset(0, GX_LCD_SIZE_Y - this->mUnk_0E);
                break;
            default:
                break;
        }

        this->mUnk_13 = false;
    }
}
