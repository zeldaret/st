#include "Unknown/ActorUnkZLSL_1690.hpp"
#include "Unknown/UnkStruct_027e09ac.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/types.h"

ActorUnkZLSL_1690::ActorUnkZLSL_1690() {
    this->mUnk_00   = 0x00;
    this->mUnk_04   = 0x00;
    this->mUnk_0C   = &this->mUnk_1C;
    this->mUnk_10   = &this->mUnk_83C;
    this->mUnk_14   = ARRAY_LEN(this->mUnk_83C);
    this->mUnk_105C = 0x1000;
    this->mUnk_1060 = 0x00;
}

void ActorUnkZLSL_1690::func_ov031_020eeb58() {
    fx32 temp_r6 = (SIN(this->mUnk_1060) >> 1) + FX32_HALF;

    fx32 value5 = FX_MUL(temp_r6, -(FX32_HALF - FX_F32_TO_FX32(0.0037f))) + (FX32_ONE - FX_F32_TO_FX32(0.0037f));

    fx32 temp_r7 = FX32_ONE - temp_r6;
    u16 value1   = (temp_r7 * 2 + temp_r6 * 16) >> 12;
    u16 value2   = (temp_r7 * 13 + temp_r6 * 16) >> 12;
    u16 value3   = (temp_r7 * 20 + temp_r6 * 16) >> 12;

    fx32 new_var = value5; //! TODO: fake match?

    this->func_ov031_020f65c4(
        data_027e0ce0->mUnk_1C->func_ov000_0208ecf4(0x02, 0x00), FX_MUL(temp_r6, 4) + FX_F32_TO_FX32(0.2788f),
        FX_MUL(temp_r6, FX_F32_TO_FX32(0.111f)) + FX_F32_TO_FX32(0.2788f), value5, (value1 | (value2 << 5) | (value3 << 10)));

    this->mUnk_00 = ROUND_FX32(this->mUnk_105C * FX_F32_TO_FX32(0.6994f));
    this->mUnk_04 = 0;
}

void ActorUnkZLSL_1690::func_ov031_020eeca8() {
    this->mUnk_1060 += 0x258;
    this->func_ov031_020eeb58();
    data_027e09ac->func_ov000_02072b30(0x05, 0x06, this->mUnk_1060);
}

void ActorUnkZLSL_1690::func_ov031_020eece8() {
    this->func_ov031_020f6760();
}
