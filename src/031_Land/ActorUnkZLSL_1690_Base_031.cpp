#include "CommonFuncs.hpp"
#include "Unknown/ActorUnkZLSL_1690.hpp"
#include "nitro/g3.h"
#include "nitro/math.h"
#include "nitro/mi.h"
#include "nitro/os/os_cache.h"
#include "nns/g3d/g3d.h"
#include <string.h>

s32 ActorUnkZLSL_1690_Base::func_ov031_020f638c(G3d_NameList* param1, const char* param2) {
    char sp0[16];
    MI_CpuFill32(0, sp0, sizeof(sp0));
    strncpy(sp0, param2, sizeof(sp0));
    return func_0200f218(param1, sp0);
}

s32 ActorUnkZLSL_1690_Base::func_ov031_020f63d8(const G3d_SectionTextures* param1, const char* param2) {
    return ActorUnkZLSL_1690_Base::func_ov031_020f638c(G3d_GetPalette(param1), param2);
}

s32 ActorUnkZLSL_1690_Base::func_ov031_020f63ec(const G3d_SectionTextures* param1, u32 index) {
    if (index == -1) {
        return NULL;
    }

    return NNS_G3dGetPlttDataByIdx(param1, index)->unk_00 * 8;
}

s32 ActorUnkZLSL_1690_Base::func_ov031_020f6448(const G3d_SectionTextures* param1, u32 index) {
    G3d_NameList* pList = G3d_GetPalette(param1);

    if (index == -1) {
        return NULL;
    }

    G3d_PlttData* pPlttData1 = NNS_G3dGetPlttDataByIdx(param1, index);
    G3d_PlttData* pPlttData2;

    u32 nextIndex = index + 1;

    while (true) {
        if (nextIndex >= pList->numElmnts) {
            return (param1->unk_30 - pPlttData1->unk_00) * 8;
        }

        pPlttData2 = NNS_G3dGetPlttDataByIdx(param1, nextIndex);

        if (pPlttData2->unk_00 > pPlttData1->unk_00) {
            return (pPlttData2->unk_00 - pPlttData1->unk_00) * 8;
        }

        nextIndex++;
    }
}

void ActorUnkZLSL_1690_Base::func_ov031_020f652c(const G3d_SectionTextures* param1, const char* param2, unk32 param3,
                                                 unk32 param4, unk32 param5, u16 param6) {
    s32 temp_r0 = ActorUnkZLSL_1690_Base::func_ov031_020f63d8(param1, param2);
    s32 temp_r4 = ActorUnkZLSL_1690_Base::func_ov031_020f63ec(param1, temp_r0);
    s32 var_r0  = ActorUnkZLSL_1690_Base::func_ov031_020f6448(param1, temp_r0);

    this->mUnk_08 = (u16*) ((u8*) param1 + param1->unk_38 + temp_r4);
    this->mUnk_18 = G3_TEXPLTTBASE_ADDR(param1->unk_2C) + temp_r4;

    u32 temp_r3 = this->mUnk_14;

    if (var_r0 > temp_r3) {
        var_r0 = temp_r3;
    }

    if (var_r0 < temp_r3) {
        this->mUnk_14 = var_r0;
    }

    this->func_ov031_020f661c(param3, param4, param5, param6);
}

void ActorUnkZLSL_1690_Base::func_ov031_020f65c4(const G3d_SectionTextures* param1, fx32 param2, fx32 param3, fx32 param4,
                                                 u16 param5) {
    this->mUnk_08 = (u16*) ((u8*) param1 + param1->unk_38);
    this->mUnk_18 = G3_TEXPLTTBASE_ADDR(param1->unk_2C);

    u32 temp_r5 = this->mUnk_14;
    u32 var_r1  = param1->unk_30 * 8;

    if (var_r1 > temp_r5) {
        var_r1 = temp_r5;
    }

    if (var_r1 < temp_r5) {
        this->mUnk_14 = var_r1;
    }

    this->func_ov031_020f661c(param2, param3, param4, param5);
}

void ActorUnkZLSL_1690_Base::func_ov031_020f661c(fx32 param1, fx32 param2, fx32 param3, u16 param4) {
    s32 var_r0;
    s32 var_r1;
    s32 var_r2;
    s32 temp_r4;
    s32 temp_r5;
    long temp_r11;
    long temp_r6;
    s32 temp_r12;
    s32 var_r3;
    u16* var_r7;
    u16* var_r8;
    s32 temp_r9;
    s32 temp_r10;
    s32 temp_lr;

    var_r7 = (u16*) this->mUnk_08;
    var_r8 = (u16*) this->mUnk_0C;

    temp_r12 = param4 & 0x1F;
    temp_r4  = (param4 & 0x3E0) >> 5;
    temp_r5  = (param4 & 0x7C00) >> 10;

    temp_r9  = this->mUnk_14 / 2;
    temp_r11 = ROUND_FX32(param1 * FX_Div(INT_TO_FX32(0x1F), INT_TO_FX32(temp_r12 + 0x1F)));
    temp_r6  = ROUND_FX32(param2 * FX_Div(INT_TO_FX32(0x1F), INT_TO_FX32(temp_r4 + 0x1F)));
    temp_lr  = ROUND_FX32(param3 * FX_Div(INT_TO_FX32(0x1F), INT_TO_FX32(temp_r5 + 0x1F)));

    u32 value = (temp_r12 << 0x1B);

    for (var_r1 = 0; var_r1 < temp_r9; var_r1++) {
        temp_r10 = ((*var_r7 & 0x1F) + ((*var_r7 >> 5) & 0x1F)) + ((*var_r7 >> 10) & 0x1F);

        var_r2 = FX_Whole(temp_r10 * temp_r11 + (value >> 15));
        if (var_r2 > 0x1F) {
            var_r2 = 0x1F;
        }

        var_r3 = FX_Whole(temp_r10 * temp_r6 + INT_TO_FX32(temp_r4));
        if (var_r3 > 0x1F) {
            var_r3 = 0x1F;
        }

        var_r0 = FX_Whole(temp_r10 * temp_lr + INT_TO_FX32(temp_r5));
        if (var_r0 > 0x1F) {
            var_r0 = 0x1F;
        }

        *var_r8 = var_r2 | (var_r3 << 5) | (var_r0 << 10);

        var_r7++;
        var_r8++;
    }

    DC_StoreRange(this->mUnk_0C, this->mUnk_14);
}

void ActorUnkZLSL_1690_Base::func_ov031_020f6760() {
    u16* var_ip;
    u16* var_lr;
    s32 temp_r11;
    s32 temp_r2;
    s32 temp_r2_2;
    u16 temp_r3;
    u16* var_r5;
    s32 var_r6;
    u16 temp_r7;

    if (this->mUnk_00 == this->mUnk_04) {
        return;
    }

    temp_r11      = this->mUnk_14 / 2;
    this->mUnk_04 = this->mUnk_00;
    var_ip        = this->mUnk_08;
    var_lr        = this->mUnk_0C;
    var_r5        = this->mUnk_10;
    var_r6        = 0;

    while (var_r6 < temp_r11) {
        temp_r7 = *var_lr;
        var_lr++;

        temp_r3 = *var_ip;
        var_ip++;

        temp_r2   = this->mUnk_00;
        temp_r2_2 = 0x1000 - temp_r2;

        *var_r5 = FX_Whole((((temp_r3 & 0x1F) * temp_r2_2) + ((temp_r7 & 0x1F) * temp_r2))) |
                  (FX_Whole(((((temp_r3 & 0x3E0) >> 5) * temp_r2_2) + (((temp_r7 & 0x3E0) >> 5) * temp_r2))) << 5) |
                  (FX_Whole(((((temp_r3 & 0x7C00) >> 0xA) * temp_r2_2) + (((temp_r7 & 0x7C00) >> 0xA) * temp_r2))) << 10);
        var_r5++;

        var_r6++;
    }

    DC_StoreRange(this->mUnk_10, this->mUnk_14);
    func_02007430(0x01, this->mUnk_18, this->mUnk_10, this->mUnk_14);
}
