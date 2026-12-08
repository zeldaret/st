#include "Actor/Actor.hpp"
#include "Actor/ActorManager.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "math.hpp"

static const VecFx16Cpp data_ov031_02114584(0, 0x4CD, 0);

Actor_C4::Actor_C4(RefStruct* param1, bool param2) :
    mUnk_04(0x00),
    mUnk_08(data_ov031_02114584),
    mUnk_0E(data_ov031_02114584),
    mUnk_14(param1),
    mUnk_18(param2),
    mUnk_1C(0x00) {}

bool Actor_C4::vfunc_00(RefStruct ref, bool param2) {
#pragma unused(ref)

    if (!param2 && !(this->mUnk_04 != 0x01 && this->mUnk_04 != 0x02)) {
        return false;
    }

    if (!(this->mUnk_04 != 0x01 && this->mUnk_04 != 0x02) && this->mUnk_14->common.type == 1) {
        Actor* pActor = gpActorManager->func_01fff3b4(*this->mUnk_14);

        if (pActor != NULL) {
            data_027e09a8->func_ov000_02071b30(0x8D79, &pActor->mPos, 0x00);
        }
    }

    return true;
}

bool Actor_C4::vfunc_04() {
    return true;
}

bool Actor_C4::vfunc_08() {
    return true;
}

bool Actor_C4::vfunc_0C(VecFx32* param1) {
#pragma unused(param1)
    return this->mUnk_18;
}
