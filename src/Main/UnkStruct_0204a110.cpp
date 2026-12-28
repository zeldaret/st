#include "Unknown/UnkStruct_0204a110.hpp"
#include "CommonFuncs.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204a090.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "Unknown/UnkStruct_0204e640.hpp"
#include "Unknown/UnkStruct_027e0208.hpp"
#include "Unknown/UnkStruct_ov000_020b504c.hpp"
#include "nitro/g3.h"
#include "nitro/gx.h"
#include "nitro/gx/macros.h"
#include "nitro/types.h"

UnkStruct_0204a090 data_0204a090;
UnkStruct_0204a088* data_0204a088 = NULL;

DECL_STATIC_INSTANCE(UnkStruct_0204a110);

void UnkStruct_0204a110::func_02018be0(unk32 param1) {
    this->mUnk_DF0 = param1;

    if (param1 != 0) {
        G3X_SetClearColor(param1, 0x1F, 0x7FFF, 0x00, false);
    } else {
        G3X_SetClearColor(0, 0, 0x7FFF, 0x00, false);
    }
}

void UnkStruct_0204a110::func_02018c2c() {
    s32 var_r2;
    GXDispSelect sel;

    var_r2 = 0;

    if (this->mUnk_DF4 != 1) {
        var_r2 = 1;
    }

    this->mUnk_DF4 = var_r2;

    sel = GX_DISP_SELECT_SUB_MAIN;

    if (GX_GetDispSelect() != GX_DISP_SELECT_MAIN_SUB) {
        sel = GX_DISP_SELECT_MAIN_SUB;
    }

    GX_SetDispSelect(sel);
}

void UnkStruct_0204a110::func_02018c78(unk32 param1) {
    if (this->mGfxMode == GfxMode_1) {
        param1 = (param1 + 1) >> 1;
    }

    this->mUnk_004 = param1;
}

void UnkStruct_0204a110::func_02018c90(GfxMode mode) {
    this->mUnk_DF4 = 0;
    this->mUnk_DF8 = 0;

    this->func_02018be0(0);

    switch (mode) {
        case GfxMode_0:
            Gfx_InitDisplays();
            Gfx_SetupMode0();
            break;
        case GfxMode_1:
            Gfx_InitDisplays();
            Gfx_SetupMode1();
            break;
        case GfxMode_2:
            Gfx_InitDisplays();
            Gfx_SetupMode2();
            break;
        case GfxMode_4:
            Gfx_InitDisplays();
            Gfx_SetupMode4();
            break;
        default:
            break;
    }

    this->mGfxMode = mode;
    G3_ViewPort(0, 0, GX_LCD_SIZE_X - 1, GX_LCD_SIZE_Y - 1);
    data_027e0208.mUnk_0A0 = REG_G3_VIEWPORT_INTEGER_FIELD(GX_LCD_SIZE_Y - 1, GX_LCD_SIZE_X - 1, 0, 0);
    this->mUnk_DC0.func_0201d628();
    this->mUnk_DDC.func_0201de24();
}

void UnkStruct_0204a110::func_02018d34() {
    MI_CpuFill16(0, &data_0204af1c.mUnk_2920, sizeof(data_0204af1c.mUnk_2920));
    this->mUnk_D9C.func_0201c460();

    if (this->mpManager != NULL) {
        this->mpManager->vfunc_10();
    }
}

void UnkStruct_0204a110::func_02018d78(GfxMode mode) {
    s32 var_r0;
    s8 var_r0_2;
    u32 temp_r0_2;
    GfxMode prevMode;
    void* var_r0_3;
    void** temp_r0;

    prevMode           = this->mGfxMode;
    this->mNextGfxMode = GfxMode_None;
    this->mGfxMode     = mode;

    switch (mode) {
        case GfxMode_0:
            if (prevMode == GfxMode_1) {
                this->mUnk_004 *= 2;
            }

            if (prevMode == GfxMode_3) {
                func_0201a488();
            }

            Gfx_SetupMode0();
            break;
        case GfxMode_1:
            if (prevMode != 1) {
                this->mUnk_004 = ((s32) (this->mUnk_004 + 1) >> 1);
            }

            if (prevMode == GfxMode_3) {
                func_0201a488();
            }

            Gfx_SetupMode1();
            break;
        case GfxMode_2:
            Gfx_SetupMode2();
            break;
        case GfxMode_3:
            if (prevMode == GfxMode_1) {
                this->mUnk_004 *= 2;
            }

            Gfx_SetupMode3();
            break;
        case GfxMode_4:
            Gfx_SetupMode4();
            break;
        case GfxMode_5:
            Gfx_SetupMode5();
            break;
        case GfxMode_6:
            Gfx_SetupMode6();
            break;
        default:
            break;
    }

    this->mpManager->vfunc_34(this->mGfxMode, prevMode);
    this->mUnk_DFC = this->UnkCheck1();

    switch (mode) {
        case 0:
            this->mUnk_010.func_0201c964(0x4800, 0x12000);
            break;
        case 2:
            this->mUnk_010.func_0201c964(0x12000, 0x12000);
            break;
        case 3:
            this->mUnk_010.func_0201c964(0x12000, 0x12000);
            break;
        case 4:
            this->mUnk_010.func_0201c964(0x12000, 0x12000);
            break;
        case 1:
        case 5:
        case 6:
        default:

            break;
    }

    this->mUnk_DF8 = 0;
}

void UnkStruct_0204a110::func_02018eec() {
    u8 var_r0_2;
    s32 temp_r0;
    u8 var_r0;

    if (this->mUnk_DF4 == 0) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    } else {
        GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    }

    if (this->UnkCheck1()) {
        this->mNextGfxMode = GfxMode_1;
        this->mUnk_DFC     = 0;
        this->mUnk_E00     = 0;
        func_0201a560(!this->mUnk_E00);

        this->mUnk_DF8        = 1;
        this->mUnk_DF2.unk_00 = -1;
        this->mUnk_DF2.unk_01 = 0;
    } else {
        this->mUnk_DF8        = 0;
        this->mUnk_DF2.unk_00 = 0;
        this->mUnk_DF2.unk_01 = 1;
    }
}

void UnkStruct_0204a110::func_02018f98() {
    UnkStruct_0204a110_DF2 sp0;

    sp0.half = this->mUnk_DF2.half;

    this->mUnk_DFF = this->mUnk_DF2.unk_00 == 0 || this->mUnk_DF2.unk_01 == 0;
    this->mUnk_E00 = this->mUnk_DF2.unk_00 == 1 || this->mUnk_DF2.unk_01 == 1;
    this->mUnk_DFD = false;

    if (this->mUnk_DFC || this->mGfxMode != GfxMode_1) {
        this->mUnk_DFD = this->mUnk_DFE;
        this->mUnk_DFE = false;
    }

    if ((!this->mUnk_DFC || this->mGfxMode != GfxMode_1) && this->mNextGfxMode != GfxMode_None &&
        this->mNextGfxMode != this->mGfxMode) {
        GfxMode requestedMode = this->mNextGfxMode;
        this->mNextGfxMode    = GfxMode_None;

        GfxMode prevMode = this->mGfxMode;
        this->mGfxMode   = requestedMode;

        switch (requestedMode) {
            case GfxMode_0:
                if (prevMode == GfxMode_1) {
                    this->mUnk_004 *= 2;
                }

                if (prevMode == GfxMode_3) {
                    func_0201a488();
                }

                Gfx_SetupMode0();
                break;
            case GfxMode_1:
                if (prevMode != GfxMode_1) {
                    this->mUnk_004 = ((this->mUnk_004 + 1) >> 1);
                }

                if (prevMode == GfxMode_3) {
                    func_0201a488();
                }

                Gfx_SetupMode1();
                break;
            case GfxMode_2:
                Gfx_SetupMode2();
                break;
            case GfxMode_3:
                if (prevMode == GfxMode_1) {
                    this->mUnk_004 *= 2;
                }

                Gfx_SetupMode3();
                break;
            case GfxMode_4:
                Gfx_SetupMode4();
                break;
            case GfxMode_5:
                Gfx_SetupMode5();
                break;
            case GfxMode_6:
                Gfx_SetupMode6();
                break;
            default:
                break;
        }

        this->mpManager->vfunc_34(this->mGfxMode, prevMode);
    }

    if (this->mGfxMode == GfxMode_1) {
        this->mUnk_E00 = (this->mUnk_E00 | !this->mUnk_DFC) != 0;
        this->mUnk_DFC = this->mUnk_DFC == 0;

        if (this->mUnk_DFC) {
            func_0201a4d8(this->mUnk_DF4);
            this->mUnk_DF8        = 0;
            this->mUnk_DF2.unk_00 = 0;
            this->mUnk_DF2.unk_01 = -1;
        } else {
            func_0201a51c(this->mUnk_DF4);

            if (this->UnkCheck1()) {
                this->mUnk_DF8        = 1;
                this->mUnk_DF2.unk_00 = -1;
                this->mUnk_DF2.unk_01 = 0;
            } else {
                this->mUnk_DF8        = 0;
                this->mUnk_DF2.unk_00 = 0;
                this->mUnk_DF2.unk_01 = 1;
                this->mNextGfxMode    = GfxMode_0;
            }
        }
    } else {
        this->func_02018eec();
    }

    G3X_Reset();
    func_020073d0();

    if (this->mUnk_DFF) {
        func_02009b18(&data_0204af1c);
    }

    if (this->mUnk_E00) {
        func_02009b18(&data_0204af1c.mUnk_0000[1]);
    }

    this->mUnk_DFF = this->mUnk_DF2.unk_00 == 0 || this->mUnk_DF2.unk_01 == 0;
    this->mUnk_E00 = this->mUnk_DF2.unk_00 == 1 || this->mUnk_DF2.unk_01 == 1;

    if (this->mUnk_DDC.mUnk_08) {
        this->mUnk_DDC.func_0201e258();
    }

    if (this->mUnk_DC0.mUnk_00) {
        this->mUnk_DC0.func_0201da4c();
    }

    if (this->mpManager != NULL) {
        this->mpManager->vfunc_28(&sp0.unk_00);
    }

    if (OverlayManager::func_020147c4()) {
        data_ov000_020b504c.func_ov000_02067c98(&sp0.unk_00);
    }

    this->mUnk_370.func_0201c804();
    this->mUnk_D9C.func_0201c530(&sp0.unk_00);
    this->mUnk_794.func_0201cdd8();
    data_0204e5f8.func_0201b7b0(&sp0.unk_00);
    data_0204e640.func_0201be2c(&sp0.unk_00);
    this->mUnk_010.func_0201ca34();
}

bool UnkStruct_0204a110::func_02019300(unk32 param1) {
    bool var_r0_2 = this->UnkCheck1();
    bool var_r0   = true;

    if (var_r0_2 && param1 != 1) {
        var_r0 = false;
    }

    return var_r0;
}

bool UnkStruct_0204a110::func_02019340(unk32 param1) {
    return param1 == 0;
}

void UnkStruct_0204a110::func_02019350() {
    if (!this->func_02019300(this->mUnk_DF8)) {
        return;
    }

    this->mUnk_D9C.func_0201c4a8();

    if (this->mUnk_DDC.mUnk_08) {
        this->mUnk_DDC.func_0201e0e4();
    }

    if (this->mUnk_DC0.mUnk_00) {
        this->mUnk_DC0.func_0201d79c();
    }

    if (this->mpManager != NULL) {
        this->mpManager->func_02018634(this->UnkInline1());
        this->mpManager->vfunc_24();
    }

    if (OverlayManager::func_020147c4()) {
        data_ov000_020b504c.func_ov000_02067c00(this->UnkInline1());
    }
}

void UnkStruct_0204a110::func_02019408() {
    data_0204e5f8.func_0201b724(this->mUnk_004);

    if (data_0204a088 != NULL && this->func_02019340(this->mUnk_DF8)) {
        data_0204a088->func_ov000_0206126c();
    }
}

void UnkStruct_0204a110::func_02019454() {
    Vec2s sp0;
    void** temp_r0;

    data_0204af1c.func_0201a800();

    if (this->mGfxMode == GfxMode_1 && this->mUnk_DFC == 0) {
        sp0.x = 0;
        sp0.y = 0;
        data_0204af1c.func_0201a87c(&sp0);
    }

    if (this->mpManager != NULL) {
        this->mpManager->DrawUI(&this->mUnk_DF2.unk_00);
    }

    if (OverlayManager::func_020147c4()) {
        data_ov000_020b504c.func_ov000_02067c9c(&this->mUnk_DF2.unk_00);
    }
}

void UnkStruct_0204a110::func_020194dc() {
    if (this->mpManager != NULL) {
        this->mpManager->vfunc_30(this->mUnk_DF8);
    }

    data_0204e5f8.func_0201b964(this->mUnk_DF8);
}

bool UnkStruct_0204a110::func_02019514() {
    if (this->mpManager != NULL) {
        return this->mpManager->mUnk_150;
    }

    return false;
}

void UnkStruct_0204a110::func_02019528() {
    this->mpManager->func_02018a8c();
}

void UnkStruct_0204a110::func_02019538(unk32 param1, s16 param2) {
    this->mpManager->func_02018a9c(param1, param2);
}

bool UnkStruct_0204a110::func_02019548() {
    return this->mpManager->func_02018ad4();
}

unk32 UnkStruct_0204a110::func_02019558(unk32 param1, unk32 param2, unk32* param3, unk32* param4, unk32* param5) const {
    return this->mpManager->func_02018714(param1, param2, param3, param4, param5);
}

UnkStruct_func_02019580* UnkStruct_0204a110::func_02019580(s16 param1, unk32 param2) {
    return this->mpManager->func_0201873c(param1, param2);
}

UnkStruct_func_02019590* UnkStruct_0204a110::func_02019590(unk16 param1, unk32 param2) {
    return this->mpManager->func_0201874c(param1, param2);
}

void UnkStruct_0204a110::func_020195a0(const char* param1, unk32 param2, unk32 param3, unk32 param4) {
    FileLoaderMounted sp0(param1);
    UnkG2DStruct2* temp_r0 = sp0.func_020164a0();

    DC_FlushRange(temp_r0->unk_0C, temp_r0->unk_08);

    //! TODO: improve
    void* temp_r0_2 = (u8*) temp_r0->unk_0C + (param2 << 5);

    if (param4 == 0) {
        GX_LoadBGPltt(temp_r0_2, param2 << 5, (((param3 - param2) + 1)) << 5);
    } else {
        GXS_LoadBGPltt(temp_r0_2, param2 << 5, (((param3 - param2) + 1)) << 5);
    }
}

void UnkStruct_0204a110::func_02019624(unk32 param1, unk32 param2, unk32 param3, s32 param4, u8 param5) {
    this->mUnk_794.func_0201ce60(param1, param2, param3, param4, param5);
}

void UnkStruct_0204a110::func_02019650(void* param1, Vec2b* param2, Vec2b* param3, u8 param4, s32 param5) {
    this->mUnk_794.func_0201cea0(param1, param2, param3, param4, param5);
}

void UnkStruct_0204a110::func_0201967c(unk32 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5) {
    this->mUnk_DDC.func_0201e610(param1, 0x00, param2, param3, param4, param5);
}

static const s16 data_0203e350[] = {
    0x98, 0x19, 0x1E, 0x1A, 0x1B, 0x1F, 0x27, 0x26, 0x28, 0x2B, 0x34, 0x35, 0x36, 0x37,
};

static const s16 data_0203e36c[] = {
    0x98, 0x20, 0x21, 0x22, 0x23, 0x24, 0x30, 0x2F, 0x31, 0x33, 0x38, 0x39, 0x3A, 0x3B,
};

s16 UnkStruct_0204a110::func_020196b0(s16 param1) {
    if (data_0204a110.mUnk_000 != 1) {
        return param1;
    }

    for (s32 var_ip = 0; var_ip < ARRAY_LEN(data_0203e350); var_ip++) {
        if (param1 == data_0203e350[var_ip]) {
            return data_0203e36c[var_ip];
        }
    }
}
