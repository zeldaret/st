#include "Actor/Actor.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "nitro/types.h"

UnkActorSystem3::UnkActorSystem3() {
    this->mUnk_00[0].mUnk_04 = 0x825;
    this->mUnk_00[0].mUnk_08 = 0x04;

    this->mUnk_00[1].mUnk_04 = 0x826;
    this->mUnk_00[1].mUnk_08 = 0x04;

    this->mUnk_00[0].func_ov000_020a0334();
    this->mUnk_00[1].func_ov000_020a0334();
}

void UnkActorSystem3::func_ov031_020f77fc(VecFx32* param1) {
    ActorBomb_unk* pEnd       = &this->mUnk_00[ARRAY_LEN(this->mUnk_00)];
    UnkStruct_027e0cec* pVar1 = data_027e0cec;

    for (ActorBomb_unk* ptr = this->mUnk_00; ptr != pEnd; ptr++) {
        pVar1->func_ov000_020a0140(ptr, param1);
    }
}
