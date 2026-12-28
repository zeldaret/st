#include "Unknown/UnkStruct_0204a110.hpp"
#include "global.h"
#include "nitro/gx/gx_blend.h"
#include "nitro/types.h"

THUMB_BEGIN

UnkStruct_0204a110_Sub5::UnkStruct_0204a110_Sub5() {
    this->func_0201c4a8();
    this->mUnk_08 = true;
}

void UnkStruct_0204a110_Sub5::func_0201c460() {
    this->func_0201c4a8();
    G2_SetBlendAlpha(0, 0x3F, 0x10, 0);
    G2S_SetBlendAlpha(0, 0x3F, 0x10, 0);
    this->mUnk_08 = true;
}

THUMB_END

void UnkStruct_0204a110_Sub5::func_0201c494(u8 param1) {
    this->mUnk_07 = true;
    this->mUnk_06 = param1;
    this->mUnk_08 = true;
}

void UnkStruct_0204a110_Sub5::func_0201c4a8() {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        this->mUnk_00[i].eva    = 0x10;
        this->mUnk_00[i].evb    = 0x00;
        this->mUnk_00[i].unk_02 = 0x00;
    }
}

void UnkStruct_0204a110_Sub5::func_0201c4d8(s32 param1, s32 param2, s32 param3) {
    if (this->mUnk_00[param1].unk_02 <= param3) {
        this->mUnk_00[param1].eva    = param2;
        this->mUnk_00[param1].evb    = 0x10 - param2;
        this->mUnk_00[param1].unk_02 = param3;
    }
}

void UnkStruct_0204a110_Sub5::func_0201c504(s32 param1, s32 param2, s32 param3, s32 param4) {
    if (this->mUnk_00[param1].unk_02 <= param4) {
        this->mUnk_00[param1].eva    = param2;
        this->mUnk_00[param1].evb    = param3;
        this->mUnk_00[param1].unk_02 = param4;
    }
}

void UnkStruct_0204a110_Sub5::func_0201c530(unk8* param1) {
    if (this->mUnk_07) {
        this->mUnk_07 = false;

        switch (this->mUnk_06) {
            case 0:
                G2_SetBlendAlpha(0x00, 0x3F, this->mUnk_00[0].eva, this->mUnk_00[0].evb);
                G2S_SetBlendAlpha(0x00, 0x3F, this->mUnk_00[1].eva, this->mUnk_00[1].evb);
                break;
            case 1:
                G2_SetBlendAlpha(0x00, 0x3F, this->mUnk_00[0].eva, this->mUnk_00[0].evb);
                G2S_SetBlendAlpha(0x02, 0x3D, this->mUnk_00[1].eva, this->mUnk_00[1].evb);
                break;
            case 2:
                G2_SetBlendAlpha(0x00, 0x3F, this->mUnk_00[0].eva, this->mUnk_00[0].evb);
                G2S_SetBlendAlpha(0x04, 0x38, 0x08, 0x10);
                break;
            case 3:
                G2_SetBlendAlpha(0x10, 0x08, this->mUnk_00[0].eva, this->mUnk_00[0].evb);
                break;
            default:
                break;
        }
    }

    if (this->mUnk_08) {
        for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
            switch (param1[i]) {
                case 0:
                    G2_ChangeBlendAlpha(this->mUnk_00[i].eva, this->mUnk_00[i].evb);
                    break;
                case 1:
                    G2S_ChangeBlendAlpha(this->mUnk_00[i].eva, this->mUnk_00[i].evb);
                    break;
                default:
                    break;
            }
        }
    }
}
