#include "Unknown/UnkStruct_0204a110.hpp"
#include "nitro/gx/gx_load.h"
#include "nitro/types.h"

UnkStruct_0204a110_Sub4::UnkStruct_0204a110_Sub4() {
    this->mUnk_604 = 0x00;

    for (s32 i = 0; i < ARRAY_LEN(this->mUnk_600); i++) {
        this->mUnk_600[i] = false;
    }
}

void UnkStruct_0204a110_Sub4::func_0201cdd8() {
    for (s32 var_r4 = 0; var_r4 < ARRAY_LEN(this->mUnk_00); var_r4++) {
        if (this->mUnk_600[var_r4]) {
            switch (var_r4) {
                case 1:
                    GXS_LoadBGPltt(this->mUnk_00[var_r4].mUnk_00, 0, sizeof(this->mUnk_00[var_r4].mUnk_00));
                    break;
                case 2:
                    GXS_BeginLoadBGExtPltt();
                    GXS_LoadBGExtPltt(this->mUnk_00[var_r4].mUnk_00, this->mUnk_604, sizeof(this->mUnk_00[var_r4].mUnk_00));
                    GXS_EndLoadBGExtPltt();
                    break;
                case 0:
                default:
                    break;
            }

            this->mUnk_600[var_r4] = false;
        }
    }
}

void UnkStruct_0204a110_Sub4::func_0201ce60(s32 param1, void* param2, s8* param3, s8* param4, bool param5) {
    this->mUnk_600[param1] = true;

    func_0201a76c(this->mUnk_00[param1].mUnk_00, param2, param3, param4);

    if (!param5) {
        this->func_0201cdd8();
    }
}

void UnkStruct_0204a110_Sub4::func_0201cea0(void* param1, Vec2b* param2, Vec2b* param3, u8 param4, s32 param5) {
    this->mUnk_600[2] = true;
    func_0201a76c(this->mUnk_00[2].mUnk_00, param1, (s8*) param2, (s8*) param3);
    this->mUnk_604 = param5;

    if (!param4) {
        this->func_0201cdd8();
    }
}
