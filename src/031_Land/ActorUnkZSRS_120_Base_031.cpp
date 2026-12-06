#include "CommonFuncs.hpp"
#include "Unknown/ActorUnkZSRS_120.hpp"
#include "global.h"
#include "nitro/types.h"
#include "types.h"

#include <string.h>

extern const char* data_ov000_020aa250[4];

//! TODO: find a better way to avoid "" end up in .bss
struct UnkStruct_ov031_02113d08 {
    char str[];
    UnkStruct_ov031_02113d08() {}
};
static const UnkStruct_ov031_02113d08 data_ov031_02113d08;

bool ActorUnkZSRS_120_Base::func_ov031_020ee8cc(unk32 param1) {
    if (param1 == 6 || param1 == 0 || param1 == 1 || param1 == 2 || param1 == 0xF || param1 == 0x10 || param1 == 7) {
        return false;
    }

    return true;
}

THUMB_BEGIN

ActorUnkZSRS_120_Base::ActorUnkZSRS_120_Base(UnkSystem5* param1, UnkSystem5* param2, ModelRender* param3,
                                             UnkActorFileSystem2* ptr, G3d_Model* pModel, unk32 param4) :
    UnkStruct_ov000_020b31f0(param1, param2, param3, ptr, pModel, param4) {
    this->mUnk_143C = 0x00;

    // if the intention is clear the array, why not using memset or something similar?
    strncpy(this->mUnk_142C, data_ov031_02113d08.str, sizeof(this->mUnk_142C));

    this->mUnk_143E = true;
}

ActorUnkZSRS_120_Base::~ActorUnkZSRS_120_Base() {}

THUMB_END

unk32 ActorUnkZSRS_120_Base::vfunc_18(unk32 param1, const char* param2) {
    wchar_t sp60[9];
    wchar_t sp20[32];

    s32 temp_r0;
    s32 temp_r0_2;
    s32 temp_r4;

    if (!this->mUnk_143E) {
        return this->UnkStruct_ov000_020b31a8::vfunc_18(param1, param2);
    }

    if (param1 != 0x00 || !ActorUnkZSRS_120_Base::func_ov031_020ee8cc(this->vfunc_30())) {
        return this->UnkStruct_ov000_020b31a8::vfunc_18(param1, param2);
    }

    sp60[ARRAY_LEN(sp60) - 1] = L'\0';
    strncpy((char*) sp60, data_ov031_02113d08.str, sizeof(sp60) - 2);
    strncpy((char*) sp60, param2, sizeof(sp60) - 2);

    if (strcmp(this->mUnk_142C, (char*) sp60) == 0) {
        return func_0200f428(&this->mUnk_2C, param2);
    }

    MI_CpuCopy16(&sp60, this->mUnk_142C, sizeof(sp60));

    sp20[ARRAY_LEN(sp20) - 1] = L'\0';
    strncpy((char*) sp20, "Npc/ZLDA/", sizeof(sp20) - 1);

    temp_r0 = strlen((char*) sp20);
    strncpy((char*) sp20 + temp_r0, (char*) sp60, sizeof(sp20) - 1 - temp_r0);

    temp_r0_2 = strlen((char*) sp20);
    strncpy((char*) sp20 + temp_r0_2, data_ov000_020aa250[0], sizeof(sp20) - 1 - temp_r0_2);

    UnkFileSystem4 sp4((char*) sp20, 0x00, (unk32) & this->mUnk_2C, sizeof(this->mUnk_2C));
    return func_ov000_0205ac70(&sp4, param2);
}

bool ActorUnkZSRS_120_Base::vfunc_40(unk8 param1) {
    return ActorUnkZSRS_120_Base::func_ov031_020ee8cc(param1) && ActorUnkZSRS_120_Base::func_ov031_020ee8cc(this->mUnk_18);
}
