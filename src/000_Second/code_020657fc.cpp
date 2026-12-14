#include "Unknown/UICounterManager.hpp"
#include "nitro/types.h"

UnkStruct_020d8698_24_5C_Base::UnkStruct_020d8698_24_5C_Base(s16 param1, const u16* param2, u16 param3, unk32 param4) {
    this->mUnk_80 = 0;
    this->mUnk_84 = 0;

    this->func_ov000_0206590c(param3, param4);

    for (int i = 0; i < ARRAY_LEN(this->mUnk_08); i++) {
        this->mUnk_08[i].func_ov000_0205fc20(param1, param2[i], NULL, NULL);
    }
}

UnkStruct_020d8698_24_5C::UnkStruct_020d8698_24_5C(s16 param1, const u16* param2, u16 param3, unk32 param4) :
    UnkStruct_020d8698_24_5C_Base(param1, param2, param3, param4) {
    this->mUnk_98 = 0;
    this->mUnk_9C = 0;
}
