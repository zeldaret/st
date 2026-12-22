#include "Unknown/UnkStruct_0204a110.hpp"
#include "CommonFuncs.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/Common.hpp"
#include "Unknown/UnkStruct_0204a088.hpp"
#include "Unknown/UnkStruct_0204af1c.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "Unknown/UnkStruct_0204e640.hpp"
#include "Unknown/UnkStruct_027e0208.hpp"
#include "Unknown/UnkStruct_ov000_020b504c.hpp"
#include "nitro/g3.h"
#include "nitro/gx.h"
#include "nitro/gx/macros.h"
#include "nitro/types.h"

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
    if (this->mUnk_008 == 1) {
        param1 = (param1 + 1) >> 1;
    }

    this->mUnk_004 = param1;
}

void UnkStruct_0204a110::func_02018c90(unk32 param1) {
    this->mUnk_DF4 = 0;
    this->mUnk_DF8 = 0;

    this->func_02018be0(0);

    switch (param1) {
        case 0:
            func_02019934();
            func_02019d14();
            break;
        case 1:
            func_02019934();
            func_02019db0();
            break;
        case 2:
            func_02019934();
            func_02019ea4();
            break;
        case 4:
            func_02019934();
            func_0201a144();
            break;
        default:
            break;
    }

    this->mUnk_008 = param1;
    G3_ViewPort(0, 0, GX_LCD_SIZE_X - 1, GX_LCD_SIZE_Y - 1);
    data_027e0208.mUnk_0A0 = REG_G3_VIEWPORT_INTEGER_FIELD(GX_LCD_SIZE_Y - 1, GX_LCD_SIZE_X - 1, 0, 0);
    this->mUnk_DC0.func_0201d628();
    this->mUnk_DDC.func_0201de24();
}

extern u8 data_0204d83c[0x194];

void UnkStruct_0204a110::func_02018d34() {
    MI_CpuFill16(0, data_0204d83c, sizeof(data_0204d83c));
    this->mUnk_D9C.func_0201c460();

    if (this->mpManager != NULL) {
        this->mpManager->vfunc_10();
    }
}

void UnkStruct_0204a110::func_02018d78(unk32 param1) {
    s32 var_r0;
    s8 var_r0_2;
    u32 temp_r0_2;
    u32 temp_r4;
    void* var_r0_3;
    void** temp_r0;

    temp_r4        = this->mUnk_008;
    this->mUnk_00C = -1;
    this->mUnk_008 = param1;

    switch (param1) {
        case 0:
            if (temp_r4 == 1) {
                this->mUnk_004 *= 2;
            }

            if (temp_r4 == 3) {
                func_0201a488();
            }

            func_02019d14();
            break;
        case 1:
            if (temp_r4 != 1) {
                this->mUnk_004 = ((s32) (this->mUnk_004 + 1) >> 1);
            }

            if (temp_r4 == 3) {
                func_0201a488();
            }

            func_02019db0();
            break;
        case 2:
            func_02019ea4();
            break;
        case 3:
            if (temp_r4 == 1) {
                this->mUnk_004 *= 2;
            }

            func_02019fd4();
            break;
        case 4:
            func_0201a144();
            break;
        case 5:
            func_0201a284();
            break;
        case 6:
            func_0201a3b8();
            break;
        default:
            break;
    }

    this->mpManager->vfunc_34(this->mUnk_008, temp_r4);
    this->mUnk_DFC = this->UnkCheck1();

    switch (param1) {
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
    bool var_r0_2;
    s32 temp_r0;
    bool var_r0;
    s32 ded;

    if (this->mUnk_DF4 == 0) {
        GX_SetDispSelect(GX_DISP_SELECT_SUB_MAIN);
    } else {
        GX_SetDispSelect(GX_DISP_SELECT_MAIN_SUB);
    }

    // var_r0 = this->UnkCheck1();

    u32 cond;
    if (this->mUnk_DFD != 0) {
        cond = (this->mUnk_008 != 1) ? 1 : 0;
    } else {
        cond = (this->mUnk_008 == 1) ? 1 : 0;
    }

    if (cond) {
        this->mUnk_00C = 1;

        if (cond) {
            var_r0_2 = 0;
        } else {
            var_r0_2 = 1;
        }

        this->mUnk_DFC = 0;
        this->mUnk_E00 = 0;
        func_0201a560(var_r0 & 0xFF);

        this->mUnk_DF8        = 1;
        this->mUnk_DF2.unk_00 = -1;
        this->mUnk_DF2.unk_01 = 0;
    } else {
        this->mUnk_DF8        = 0;
        this->mUnk_DF2.unk_00 = 0;
        this->mUnk_DF2.unk_01 = 1;
    }
}

extern int data_0204c3ac;

void UnkStruct_0204a110::func_02018f98() {
    UnkStruct_0204a110_DF2 sp0;
    s32 var_r0_2;
    s32 var_r1_2;
    s32 var_z;
    u32 temp_r0_2;
    u32 temp_r0_4;
    u32 temp_r1;
    u32 temp_r6;
    u8 temp_r0;
    u8 var_r0;
    u8 var_r1;
    u8 var_r1_3;
    u8 var_r1_4;
    u8 var_r2;
    u8 var_r2_2;
    void** temp_r0_3;
    void** temp_r0_5;

    sp0.half = this->mUnk_DF2.half;

    this->mUnk_DFD = false;
    this->mUnk_DFF = this->mUnk_DF2.unk_00 == 0 || this->mUnk_DF2.unk_01 == 0;
    this->mUnk_E00 = this->mUnk_DF2.unk_00 == 1 || this->mUnk_DF2.unk_01 == 1;

    if (this->mUnk_DFC && this->mUnk_008 == 1) {
        this->mUnk_DFD = this->mUnk_DFE;
    }

    if (this->mUnk_008 != 1) {
        this->mUnk_DFE = false;
    }

    if (!this->mUnk_DFC || this->mUnk_008 != 1) {
        temp_r1 = this->mUnk_00C;

        if (temp_r1 != -1 && temp_r1 != this->mUnk_008) {
            this->mUnk_00C = -1;
            this->mUnk_008 = temp_r1;

            temp_r6 = this->mUnk_008;

            switch (temp_r1) {
                case 0:
                    if (temp_r6 == 1) {
                        this->mUnk_004 *= 2;
                    }

                    if (temp_r6 == 3) {
                        func_0201a488();
                    }

                    func_02019d14();
                    break;
                case 1:
                    if (temp_r6 != 1) {
                        this->mUnk_004 = ((this->mUnk_004 + 1) >> 1);
                    }

                    if (temp_r6 == 3) {
                        func_0201a488();
                    }

                    func_02019db0();
                    break;
                case 2:
                    func_02019ea4();
                    break;
                case 3:
                    if (temp_r6 == 1) {
                        this->mUnk_004 *= 2;
                    }
                    func_02019fd4();
                    break;
                case 4:
                    func_0201a144();
                    break;
                case 5:
                    func_0201a284();
                    break;
                case 6:
                    func_0201a3b8();
                    break;
                default:
                    break;
            }

            this->mpManager->vfunc_34(this->mUnk_008, temp_r6);
        }
    }

    if (this->mUnk_008 == 1) {
        var_r1_2 = 1;

        if (this->mUnk_DFC != 0) {
            var_r1_2 = 0;
        }

        if ((this->mUnk_E00 | var_r1_2) != 0) {
            var_r1_3 = 1;
        } else {
            var_r1_3 = 0;
        }

        if (this->mUnk_DFC == 0) {
            var_r0 = 1;
        } else {
            var_r0 = 0;
        }

        this->mUnk_E00 = var_r1_3;
        this->mUnk_DFC = var_r0;

        if (var_r0 & 0xFF) {
            func_0201a4d8();
            this->mUnk_DF8        = 0;
            this->mUnk_DF2.unk_00 = 0;
            this->mUnk_DF2.unk_01 = -1;
        } else {
            func_0201a51c();

            if (this->UnkCheck1()) {
                this->mUnk_DF8        = 1;
                this->mUnk_DF2.unk_00 = -1;
                this->mUnk_DF2.unk_01 = 0;
            } else {
                this->mUnk_DF8        = 0;
                this->mUnk_DF2.unk_00 = 0;
                this->mUnk_DF2.unk_01 = 1;
                this->mUnk_00C        = 0;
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
        func_02009b18(&data_0204c3ac);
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

    if (this->mUnk_008 == 1 && this->mUnk_DFC == 0) {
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

void UnkStruct_0204a110::func_02019558(unk32 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5) {
    this->mpManager->func_02018714(param1, param2, param3, param4, param5);
}

UnkStruct_func_02019580* UnkStruct_0204a110::func_02019580(s16 param1, unk32 param2) {
    this->mpManager->func_0201873c(param1, param2);
}

UnkStruct_func_02019590* UnkStruct_0204a110::func_02019590(unk16 param1, unk32 param2) {
    this->mpManager->func_0201874c(param1, param2);
}

void UnkStruct_0204a110::func_020195a0(const char* param1, unk32 param2, unk32 param3, unk32 param4) {
    FileLoaderMounted sp0(param1);

    UnkG2DStruct2* temp_r0 = sp0.func_020164a0();

    DC_FlushRange(temp_r0->unk_0C, temp_r0->unk_08);

    u32 size   = (param3 - param2 + 1) * 0x20;
    u32 offset = param3 * 0x20;

    if (param4 == 0) {
        GX_LoadBGPltt((u8*) temp_r0->unk_0C + offset, offset, size);
    } else {
        GXS_LoadBGPltt((u8*) temp_r0->unk_0C + offset, offset, size);
    }
}

void UnkStruct_0204a110::func_02019624(unk32 param1, unk32 param2, unk32 param3, s32 param4, u8 param5) {
    this->mUnk_794.func_0201ce60(param1, param2, param3, param4, param5);
}

void UnkStruct_0204a110::func_02019650(unk32 param1, unk32 param2, unk32 param3, u8 param4, s32 param5) {
    this->mUnk_794.func_0201cea0(param1, param2, param3, param4, param5);
}

void UnkStruct_0204a110::func_0201967c(unk32 param1, unk32 param2, unk32 param3, unk32 param4, unk32 param5) {
    this->mUnk_DDC.func_0201e610(param1, 0x00, param2, param3, param4, param5);
}

extern s16 data_0203e350[14];
extern s16 data_0203e36c[14];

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
