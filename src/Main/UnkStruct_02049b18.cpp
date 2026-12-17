#include "Unknown/UnkStruct_02049b18.hpp"
#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_ov020_020e8544.hpp"
#include "types.h"

DECL_STATIC_INSTANCE(UnkStruct_02049b18);

void UnkStruct_02049b18::func_02013768() {
    this->mButtons.Init();
    this->mUnk_06.mTouchControl.Init();

    for (s32 var_lr = 0; var_lr < UnkStruct_02049b18_UNK_COUNT; var_lr++) {
        this->mUnk_28[var_lr] = 0x00;

        this->mUnk_34[var_lr].touch      = false;
        this->mUnk_34[var_lr].unk_01     = false;
        this->mUnk_34[var_lr].touchPos.x = -1;
        this->mUnk_34[var_lr].touchPos.y = -1;
    }

    this->mUnk_58 = -1;
    this->mUnk_5A = -1;
}

TouchState* UnkStruct_02049b18::func_020137c8(unk32 param1) {
    if (param1 == -1) {
        return &this->mUnk_34[1];
    }

    return &this->mUnk_34[param1 + 2];
}

void UnkStruct_02049b18::func_020137e4(u16 param1, bool param2) {
    bool var_r4 = true;

    if (param2) {
        var_r4 = false;
    }

    if (!var_r4) {
        TP_RequestSamplingAsync();
    }

    if (var_r4) {
        this->mButtons.func_02013b88();
    } else {
        this->mButtons.func_02013b24(this->mButtons.func_02013bbc());
    }

    this->mUnk_06.mTouchControl.func_02014414(param1, var_r4);
}

void UnkStruct_02049b18::func_02013840(u16 param1, bool param2) {
    this->func_020137e4(param1, param2);

    for (s32 var_r6 = 0; var_r6 < UnkStruct_02049b18_UNK_COUNT; var_r6++) {
        if (this->mUnk_58 & (1 << var_r6)) {
            this->mUnk_28[var_r6] = 0x8000;
        } else {
            this->mUnk_28[var_r6] = this->mButtons.cur;
        }

        if (this->mUnk_5A & (1 << var_r6)) {
            this->mUnk_34[var_r6].touch      = false;
            this->mUnk_34[var_r6].touchPos.x = -1;
            this->mUnk_34[var_r6].touchPos.y = -1;

            //! @bug: this was most likely meant to be set to 1
            this->mUnk_34[var_r6].unk_01 = -1;
        } else {
            this->mUnk_34[var_r6] = this->mUnk_06.mTouchControl.mState;
        }
    }

    if (param2) {
        this->mUnk_58 = 0;
        this->mUnk_5A = 0;
    }
}

void UnkStruct_02049b18::func_020138f4(bool param1) {
    func_ov020_020c8f2c();

    for (s32 var_r9 = 2; var_r9 < 6; var_r9++) {
        if (this->mUnk_58 & (1 << var_r9)) {
            this->mUnk_28[var_r9] = 0x8000;
        } else {
            this->mUnk_28[var_r9] = func_ov020_020c8fa0(var_r9 - 2);
        }

        if (this->mUnk_5A & (1 << var_r9)) {
            this->mUnk_34[var_r9].touch      = false;
            this->mUnk_34[var_r9].touchPos.x = -1;
            this->mUnk_34[var_r9].touchPos.y = -1;
            this->mUnk_34[var_r9].unk_01     = true;
        } else {
            TouchState sp4;
            func_ov020_020c8ff4(&sp4, var_r9 - 2);
            this->mUnk_34[var_r9] = sp4;
        }
    }

    this->mUnk_28[0] = this->mUnk_28[data_ov020_020e8544->vfunc_20() + 2];
    this->mUnk_34[0] = this->mUnk_34[data_ov020_020e8544->vfunc_20() + 2];

    if (param1) {
        this->mUnk_58 = 0;
        this->mUnk_5A = 0;
    }
}
