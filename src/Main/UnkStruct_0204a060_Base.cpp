#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_02049b18.hpp"
#include "Unknown/UnkStruct_0204a060.hpp"
#include "Unknown/UnkStruct_0204a110.hpp"
#include "Unknown/UnkStruct_0204e5f8.hpp"
#include "nitro/fx.h"
#include "nitro/math.h"

UnkStruct_0204a060_Base::UnkStruct_0204a060_Base() {
    this->mUnk_14                      = -FX_F32_TO_FX32(16.0f);
    this->mDoScreen[ScreenType_Bottom] = true;
    this->mDoScreen[ScreenType_Top]    = true;
    this->func_0201bb84(0x14, 0x14, 0x14);
}

void UnkStruct_0204a060_Base::func_0201bb84(unk32 param1, unk32 param2, unk32 param3) {
    this->mUnk_1A[0] = param1;
    this->mUnk_1A[1] = param2;
    this->mUnk_1E    = param3;
    this->func_0201bbcc(-1, 3);
}

void UnkStruct_0204a060_Base::func_0201bba4(unk32 param1, unk32 param2) {
    this->mUnk_1E    = param2;
    this->mUnk_1A[1] = param1;
    this->func_0201bbcc(1, 3);
    this->mUnk_20 = param1;
}

void UnkStruct_0204a060_Base::func_0201bbcc(unk32 param1, unk32 param2) {
    this->mUnk_0D  = param1;
    this->mUnk_0E  = false;
    this->mUnk_10h = param2;
    this->mUnk_20  = 0;
}

static inline void UpdateTimer(fx32* pTimer, s32 start, s32 steps) {
    if (steps <= 1) {
        steps = 1;
    }

    if (steps > 0) {
        func_01ff9218(pTimer, start, FX_Inv(INT_TO_FX32(steps)));
    }
}

bool UnkStruct_0204a060_Base::vfunc_08(u16 param1) {
    s32 var_r7;
    s32 var_r8;

    if (this->mUnk_0E) {
        this->vfunc_0C();
        this->mUnk_0E = false;
    }

    if (this->mDoScreen[data_0204a110.mUnk_DF4]) {
        data_02049b18.mUnk_58 = -1;
        data_02049b18.mUnk_5A = -1;
    }

    do {
        if ((u8) this->mUnk_0D <= 2) {
            if (this->mUnk_0D <= 1) {
                var_r7 = this->mUnk_14;
                (void) ((f32) this->mUnk_20); //! TODO: fake match
            } else {
                var_r7 = 0;
            }

            var_r8 = FX_DivS32(this->mUnk_20, param1);

            if (this->mDoScreen[ScreenType_Bottom]) {
                UpdateTimer(&data_0204e5f8.mUnk_00.mUnk_10, var_r7, var_r8);
            }

            if (this->mDoScreen[ScreenType_Top]) {
                UpdateTimer(&data_0204e5f8.mUnk_00.mUnk_14, var_r7, var_r8);
            }
        }

        if (this->mUnk_20 > 0) {
            this->mUnk_20 -= param1;
        } else if (this->mUnk_0D < this->mUnk_10h) {
            this->mUnk_0D++;

            if (this->mUnk_0D < 3) {
                this->mUnk_20 = this->mUnk_1A[this->mUnk_0D];

                if (this->mUnk_0D == 1) {
                    this->mUnk_0E = true;
                    return true;
                }
            } else {
                this->vfunc_10();
            }
        } else {
            return false;
        }
    } while (this->mUnk_20 <= 0 && this->mUnk_0D < this->mUnk_10h);

    return true;
}

void UnkStruct_0204a060_Base::vfunc_0C(void) {}

void UnkStruct_0204a060_Base::vfunc_10(void) {}
