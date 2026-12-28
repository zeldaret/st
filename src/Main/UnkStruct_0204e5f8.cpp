#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "CommonFuncs.hpp"
#include "LinkList.hpp"
#include "Unknown/UnkStruct_0204a060.hpp"
#include "Unknown/UnkStruct_027e0954.hpp"
#include "Unknown/UnkStruct_027e095c.hpp"
#include "nitro/g3.h"
#include "nitro/gx.h"
#include "nitro/math.h"
#include "types.h"

DECL_STATIC_INSTANCE(UnkStruct_0204e5f8);

void UnkStruct_0204e5f8_1C::vfunc_00() {
    fx32 temp_r4 = INT_TO_FX32(this->mUnk_10);

    G3_PolygonAttr(GX_LIGHTMASK_NONE, GX_POLYGONMODE_MODULATE, GX_CULL_ALL, 0, 31, G3_MISC(FALSE, 0x80));
    G3_MaterialColorDiffAmb(0x8000, 0x0000);
    G3_TexImageParam(GX_TEXFMT_NONE, GX_TEXGEN_NONE, GX_TEXSIZE_S64, GX_TEXSIZE_T64, GX_TEXREPEAT_NONE, GX_TEXFLIP_NONE,
                     GX_TEXPLTTCOLOR0_USE, 0);

    fx32 temp_r5 = this->mUnk_14 - temp_r4;
    fx32 temp_r6 = this->mUnk_18 - temp_r4;
    fx32 temp_r8 = this->mUnk_14 + temp_r4;
    fx32 temp_r9 = this->mUnk_18 + temp_r4;

    if (temp_r6 > 0) {
        func_ov000_0205af98(0, 0, 0x100000, temp_r6);
    }

    if (temp_r9 < 0xC0000) {
        func_ov000_0205af98(0, temp_r9, 0x100000, 0xC0000 - temp_r9);
    }

    if (temp_r5 > 0) {
        func_ov000_0205af98(0, temp_r6, temp_r5, temp_r4 * 2);
    }

    if (temp_r8 < 0x100000) {
        func_ov000_0205af98(temp_r8, temp_r6, 0x100000 - temp_r8, temp_r4 * 2);
    }

    if (temp_r4 <= 0) {
        return;
    }

    UnkStruct_027e095c* ptr = data_027e095c;

    G3_MaterialColorDiffAmb(0xFFFF, 0x0000);
    G3_TexImageParam(GX_TEXFMT_NONE, GX_TEXGEN_NONE, GX_TEXSIZE_S8, GX_TEXSIZE_T8, GX_TEXREPEAT_NONE, GX_TEXFLIP_NONE,
                     GX_TEXPLTTCOLOR0_USE, ptr->mUnk_000[2].z);
    G3_TexPlttBase(G3_TEXPLTTBASE_ADDR(ptr->mUnk_000[2].y), G3_TEXPLTTBASE_FMT(ptr->mUnk_000[2].z));

    func_ov000_0205b000(temp_r5, temp_r6, temp_r4 * 2, temp_r4 * 2, 0, 0, 0x80000, 0x80000);
}

void UnkStruct_0204e5f8::func_0201b724(u16 param1) {
    this->mUnk_18 = false;

    this->mUnk_3A[0] = 0;
    this->mUnk_3A[1] = 0;

    this->mUnk_3E[0] = 0;
    this->mUnk_3E[1] = 0;

    for (UnkStruct_0204a060_Base2* var_r4 = GetBeginIter(this->mUnk_00); var_r4 != GetEndIter(this->mUnk_00);) {
        UnkStruct_0204a060_Base2* var_r9 = NULL;

        if (!var_r4->vfunc_08(param1)) {
            var_r9 = var_r4;
        }

        var_r4 = var_r4->GetNextTarget();

        if (var_r9 != NULL) {
            var_r9->mUnk_0C = false;
            var_r9->Detach();
        }
    }
}

void UnkStruct_0204e5f8::func_0201b7b0(unk8* param1) {
    fx32 temp_r6_2 = ROUND_FX32(this->mUnk_00.mUnk_10);
    fx32 temp_r6   = ROUND_FX32(this->mUnk_00.mUnk_14);
    s32 var_r10;
    u32 temp_r0;

    if (param1[0] == 0) {
        GX_SetMasterBrightness(temp_r6_2);
    } else {
        GXS_SetMasterBrightness(temp_r6_2);
    }

    if (param1[1] == 0) {
        GX_SetMasterBrightness(temp_r6);
    } else {
        GXS_SetMasterBrightness(temp_r6);
    }

    bool var_r6 = false;
    bool var_r7 = false;

    for (s32 var_r9 = 0; var_r9 < 2; var_r9++) {
        if (this->mUnk_3A[var_r9] != 0 || this->mUnk_3E[var_r9] != 0) {
            u16 temp_r8  = *(vu16*) &this->mUnk_3A[var_r9];
            u16 temp_r11 = this->mUnk_3E[var_r9];

            if ((temp_r8 + temp_r11) < GX_LCD_SIZE_Y) {
                var_r10 = GX_LCD_SIZE_Y - temp_r11;
            } else {
                var_r10 = temp_r8;
            }

            if (param1[var_r9] == 0) {
                var_r6 = true;
                G2_SetWnd0Position(1, GX_LCD_SIZE_X - 1, temp_r8, var_r10);
            } else if (param1[var_r9] == 1) {
                var_r7 = true;
                G2S_SetWnd0Position(1, GX_LCD_SIZE_X - 1, temp_r8, var_r10);
            }
        }
    }

    temp_r0 = GX_GetVisibleWindows();
    if (var_r6) {
        GX_SetVisibleWindows(temp_r0 | 1);
    } else {
        GX_SetVisibleWindows(temp_r0 & ~1);
    }

    temp_r0 = GXS_GetVisibleWindows();
    if (var_r7) {
        GXS_SetVisibleWindows(temp_r0 | 1);
    } else {
        GXS_SetVisibleWindows(temp_r0 & ~1);
    }
}

void UnkStruct_0204e5f8::func_0201b964(unk32 param1) {
#pragma unused(param1)

    if (this->mUnk_18) {
        if (data_027e0954 != NULL) {
            UnkStruct_0204e5f8_1C* ptr = GetLinkListRef(this->mUnk_1C);
            data_027e0954->mUnk_00[0].mUnk_04.Prepend(ptr);
            return;
        }

        this->mUnk_18 = false;
    }
}

void UnkStruct_0204e5f8::func_0201b9a8(UnkStruct_0204a060_Base2* param1) {
    param1->Detach();
    this->mUnk_00.Append(param1);
    param1->mUnk_0C = true;
}

void UnkStruct_0204e5f8::func_0201b9dc(u32 param1, u32 param2, u32 param3) {
    if (this->mUnk_38[param1] == 0) {
        return;
    }

    if (param2 <= this->mUnk_3A[param1]) {
        param2 = this->mUnk_3A[param1];
    }

    this->mUnk_3A[param1] = param2;

    if (param3 <= this->mUnk_3E[param1]) {
        param3 = this->mUnk_3E[param1];
    }

    this->mUnk_3E[param1] = param3;
}
