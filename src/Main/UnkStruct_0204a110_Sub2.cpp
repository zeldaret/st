#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "global.h"
#include "nitro/gx/gx_vram.h"
#include "nitro/hw.h"
#include "types.h"

THUMB_BEGIN

void UnkStruct_0204a110_Sub2::func_0201c890(unk32 param1, unk32 param2, bool param3, bool param4, bool param5) {
    this->func_0201c8d0(param1, param2, param3, param4);
    this->mUnk_020[ScreenType_Bottom] = param3;
    this->mUnk_020[ScreenType_Top]    = param4;

    if (param5) {
        this->mUnk_044[ScreenType_Bottom] = HW_LCDC_VRAM_BANK_I;
        this->mUnk_044[ScreenType_Top]    = (void*) ((uintptr_t) HW_LCDC_VRAM_BANK_I + 0x2000);
    } else {
        this->mUnk_044[ScreenType_Bottom] = NULL;
        this->mUnk_044[ScreenType_Top]    = NULL;
    }
}

void UnkStruct_0204a110_Sub2::func_0201c8d0(unk32 param1, unk32 param2, bool param3, bool param4) {
    s32 var_r0;
    s32 var_r0_2;

    this->mUnk_000[ScreenType_Bottom] = func_02024464();
    this->mUnk_000[ScreenType_Top]    = func_020244ac();

    if (GX_GetOBJVRamModeChar() == GX_OBJVRAMMODE_CHAR_1D_32K) {
        this->mUnk_008[ScreenType_Bottom] = param1 - 0x900;
        this->mUnk_010[ScreenType_Bottom] = 0x900;
    } else if (GX_GetOBJVRamModeChar() == GX_OBJVRAMMODE_CHAR_1D_128K) {
        this->mUnk_008[ScreenType_Bottom] = param1 - 0x1400;
        this->mUnk_010[ScreenType_Bottom] = 0x1400;
    }

    if (param2 != 0) {
        this->mUnk_008[ScreenType_Top] = param2 - 0x1400;
        this->mUnk_010[ScreenType_Top] = 0x1400;
    } else {
        this->mUnk_008[ScreenType_Top] = 0;
        this->mUnk_010[ScreenType_Top] = 0;
    }

    this->mUnk_018[ScreenType_Bottom] = 0;
    this->mUnk_018[ScreenType_Top]    = 0;

    this->mUnk_024[ScreenType_Bottom] = 0;
    this->mUnk_024[ScreenType_Top]    = 0;

    this->mUnk_02C[ScreenType_Bottom] = 0;
    this->mUnk_02C[ScreenType_Top]    = 0;

    this->mUnk_034[ScreenType_Bottom] = 0;
    this->mUnk_034[ScreenType_Top]    = 0;

    this->mUnk_03C[ScreenType_Bottom] = 0;
    this->mUnk_03C[ScreenType_Top]    = 0;

    this->mUnk_04C = false;

    if (param3) {
        // assumption but would make sense
        this->func_0201c97c(ScreenType_Bottom);
    }

    if (param4) {
        // same as above
        this->func_0201c97c(ScreenType_Top);
    }
}

void UnkStruct_0204a110_Sub2::func_0201c964(unk32 param1, unk32 param2) {
    this->func_0201c8d0(param1, param2, this->mUnk_020[0], this->mUnk_020[1]);
}

void UnkStruct_0204a110_Sub2::func_0201c97c(ScreenType screen) {
#pragma unused(screen)
}

s32 UnkStruct_0204a110_Sub2::func_0201c980(FileLoaderMounted* pFileLoader, ScreenType screen, bool param3) {
    s32 temp_r6 = this->mUnk_024[screen];
    this->mUnk_024[screen] += pFileLoader->func_0201653c(temp_r6, screen, param3);
    return temp_r6;
}

s32 UnkStruct_0204a110_Sub2::func_0201c99c(FileLoaderMounted* pFileLoader, ScreenType screen, bool param3) {
    s32 temp_r6;
    s32 temp_r7;

    temp_r7 = this->mUnk_008[screen];
    temp_r6 = this->mUnk_02C[screen];
    this->mUnk_02C[screen] += pFileLoader->func_0201653c(temp_r6 + temp_r7, screen, param3);
    return temp_r6 + temp_r7;
}

void UnkStruct_0204a110_Sub2::func_0201c9bc(ScreenType screen, s16 param2, s32 param3) {
    s32 temp_r4                         = this->mUnk_150[screen] + 1;
    UnkStruct_0204a110_Sub2_50* temp_r0 = &this->mUnk_050[screen][0];

    this->mUnk_150[screen]                 = temp_r4;
    temp_r0[temp_r4].unk_00                = param2;
    temp_r0[this->mUnk_150[screen]].unk_04 = param3;
}

void UnkStruct_0204a110_Sub2::func_0201c9e4(ScreenType screen) {
    UnkStruct_0204a110_Sub2_50 temp_r1 = this->mUnk_050[screen][this->mUnk_150[screen]];
    this->mUnk_024[screen]             = temp_r1.unk_04;
    this->mUnk_150[screen]--;
}

void UnkStruct_0204a110_Sub2::func_0201ca14(ScreenType screen) {
    this->mUnk_024[screen] = 0;
    this->mUnk_150[screen] = -1;
}

void UnkStruct_0204a110_Sub2::func_0201ca28(ScreenType screen) {
    this->mUnk_02C[screen] = 0;
}

THUMB_END

void UnkStruct_0204a110_Sub2::func_0201ca34() {
    for (s32 var_r7 = 0; var_r7 < ScreenType_Max; var_r7++) {
        if (this->mUnk_044[var_r7] != NULL && (var_r7 != ScreenType_Top || data_0204a110.mGfxMode != GfxMode_1)) {
            DC_FlushRange(this->mUnk_044[var_r7], this->GetSize(var_r7));

            //! TODO: fake match
            UnkStruct_0204a110_Sub2* new_var = this;

            for (s32 var_r5 = 0; var_r5 < this->mUnk_358[var_r7] + 1; var_r5++) {
                UnkStruct_0204a110_Sub2_158* temp_r8 = &this->mUnk_158[var_r7][var_r5];

                if (temp_r8->unk_0A && temp_r8->unk_0B) {
                    void* temp_r1 = this->mUnk_044[var_r7];
                    void* ptr     = (void*) ((uintptr_t) temp_r1 + temp_r8->unk_04);

                    if (var_r7 == ScreenType_Bottom) {
                        s32 temp_ip = this->mUnk_008[var_r7] + this->mUnk_010[var_r7];
                        GX_LoadOBJ(ptr, temp_ip + temp_r8->unk_00, temp_r8->unk_08);
                    } else {
                        s32 temp_ip = this->mUnk_008[var_r7] + this->mUnk_010[var_r7];
                        GXS_LoadOBJ(ptr, temp_ip + temp_r8->unk_00, temp_r8->unk_08);
                    }

                    temp_r8         = &new_var->mUnk_158[var_r7][var_r5];
                    temp_r8->unk_0A = false;
                }
            }
        }
    }
}

bool UnkStruct_0204a110_Sub2::func_0201cb38(ScreenType screen, s32 param2) {
    for (s32 var_r3 = 0; var_r3 <= this->mUnk_150[screen]; var_r3++) {
        const UnkStruct_0204a110_Sub2_50* ptr = GetUnk50(screen);

        if (param2 == ptr[var_r3].unk_00) {
            return true;
        }
    }

    return false;
}

void* UnkStruct_0204a110_Sub2::func_0201cb7c(ScreenType screen, s16 param2, s32* param3, bool param4) {
    bool var_r1;

    this->func_0201cd68();

    u32 var_r2 = 0x2200;

    if (screen != ScreenType_Bottom) {
        var_r2 = 0x2000;
    }

    if (param4) {
        u32 temp_r0;

        var_r1 = false;

        if (this->mUnk_04C) {
            temp_r0 = param2 + this->mUnk_03C[screen];

            if (temp_r0 > 0x4200) {
                var_r1 = true;
            }
        } else {
            temp_r0 = param2 + this->mUnk_03C[screen];

            if (temp_r0 > var_r2) {
                var_r1 = true;
            }
        }

        if (var_r1) {
            return NULL;
        }
    }

    if (param2 + this->mUnk_034[screen] > this->GetSize(screen)) {
        return NULL;
    }

    this->mUnk_358[screen]++;

    UnkStruct_0204a110_Sub2_158* temp_r0_2   = this->mUnk_158[screen];
    temp_r0_2[this->mUnk_358[screen]].unk_00 = this->mUnk_034[screen];
    temp_r0_2[this->mUnk_358[screen]].unk_04 = this->mUnk_03C[screen];
    temp_r0_2[this->mUnk_358[screen]].unk_08 = param2;
    temp_r0_2[this->mUnk_358[screen]].unk_0A = false;
    temp_r0_2[this->mUnk_358[screen]].unk_0B = param4;
    temp_r0_2[this->mUnk_358[screen]].unk_0C = true;

    *param3 = this->mUnk_358[screen];

    void* value = (void*) ((uintptr_t) this->mUnk_044[screen] + this->mUnk_03C[screen]);

    this->mUnk_034[screen] += param2;

    if (param4) {
        this->mUnk_03C[screen] += param2;
    }

    return value;
}

void UnkStruct_0204a110_Sub2::func_0201ccc4(ScreenType screen, s32 param2) {
    UnkStruct_0204a110_Sub2_158* temp_r2 = &this->mUnk_158[screen][param2];

    if (this->mUnk_034[screen] < temp_r2->unk_08) {
        this->mUnk_034[screen] = 0;
    } else {
        this->mUnk_034[screen] -= temp_r2->unk_08;
    }

    if (temp_r2->unk_0B) {
        if (this->mUnk_03C[screen] < temp_r2->unk_08) {
            this->mUnk_03C[screen] = 0;
        } else {
            this->mUnk_03C[screen] -= temp_r2->unk_08;
        }
    }

    temp_r2->unk_0C = false;

    if (this->mUnk_358[screen] - 1 < -1) {
        this->mUnk_358[screen] = -1;
    } else {
        this->mUnk_358[screen]--;
    }
}

void UnkStruct_0204a110_Sub2::func_0201cd68() {}

void UnkStruct_0204a110_Sub2::func_0201cd6c(ScreenType screen, s32 param2) {
    this->mUnk_158[screen][param2].unk_0A = true;
}
