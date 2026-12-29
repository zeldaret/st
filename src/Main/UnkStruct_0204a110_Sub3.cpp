#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "global.h"
#include "nitro/mi.h"
#include "nitro/types.h"

THUMB_BEGIN

void UnkStruct_0204a110_Sub3::func_0201c6cc(FileLoaderMounted* pFileLoader, unk32* param2, unk32 param3, unk32 param4,
                                            bool param5) {
    UnkG2DStruct2* temp_r4 = pFileLoader->func_020164a0();

    this->mUnk_400[param4].mUnk_00 = temp_r4->unk_00;
    this->mUnk_400[param4].mUnk_04 = temp_r4->unk_04;
    this->mUnk_400[param4].mUnk_08 = temp_r4->unk_08;

    for (u32 var_r5 = 0; var_r5 < param3; var_r5++) {
        func_0201a728(this->mUnk_00[param4].mUnk_000, temp_r4->unk_0C, (s8*) &param2[var_r5]);
    }

    this->mUnk_420[param4] = true;

    if (!param5) {
        this->func_0201c804();
    }
}

THUMB_END

void UnkStruct_0204a110_Sub3::func_0201c73c(void* param1, unk32 param2, unk32 param3, bool param4) {
    MI_CpuCopy16(param1, &this->mUnk_00[param3].mUnk_000[param2 * 32], 32);

    this->mUnk_420[param3] = true;

    if (!param4) {
        this->func_0201c804();
    }
}

void UnkStruct_0204a110_Sub3::func_0201c780(FileLoaderMounted* pFileLoader, s8 param2, u16* param3) {
    s8 sp0[4];
    u16 temp_r1;
    s32 temp_r3;
    s8 var_r4;
    UnkG2DStruct2* temp_r7;

    sp0[0] = param2;
    sp0[1] = 0;
    sp0[2] = param2;
    sp0[3] = 0x0F;

    temp_r7 = pFileLoader->func_020164a0();

    UnkStruct_0204a110_Sub3_00 sp4;
    func_0201a728(&sp4, temp_r7->unk_0C, sp0);

    for (var_r4 = 0; var_r4 < 16; var_r4++) {
        u16* ptr       = (u16*) &sp4.mUnk_000 + param2 * 16;
        param3[var_r4] = ptr[var_r4];
    }
}

void UnkStruct_0204a110_Sub3::func_0201c804() {
    u8 sp0[0x14];

    if (!this->mUnk_420[0] && !this->mUnk_420[1]) {
        return;
    }

    func_020092cc(&sp0);

    for (unsigned long var_r8 = 0; var_r8 < ARRAY_LEN(this->mUnk_420); var_r8++) {
        if (this->mUnk_420[var_r8]) {
            s32 var_r2 = 1;

            if (var_r8 != 0) {
                var_r2 = 2;
            }

            func_02009728(&this->mUnk_400[var_r8], 0, var_r2, &sp0);
            this->mUnk_420[var_r8] = false;
        }
    }
}
