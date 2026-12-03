#include "Actor/ActorManager.hpp"
#include "Item/Item.hpp"
#include "Player/PlayerActorBase.hpp"
#include "Player/PlayerLink.hpp"
#include "System/OverlayManager.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_ov024_020d8660.hpp"
#include "global.h"

static const char data_ov031_021108c0[20] = "swA";
static const char data_ov031_021108ac[20] = "swB";

THUMB_BEGIN

PlayerLinkActor_A0_10::PlayerLinkActor_A0_10() :
    mUnk_04(0),
    mUnk_08(true),
    mUnk_14(gOverlayManager.IsPlayerPhantom() ? new(HeapIndex_1) PlayerLinkActor_A0_10_14() : NULL) {
    this->func_ov031_020e076c();
}

PlayerLinkActor_A0_10::~PlayerLinkActor_A0_10() {
    delete this->mUnk_14;
}

// https://decomp.me/scratch/ba0oH
void PlayerLinkActor_A0_10::func_ov031_020e076c() {
    UnkStruct_027e0ce0_1C* temp_r0 = data_027e0ce0->mUnk_1C;
    bool var_r5                    = true;

    if (!data_027e0ce0->mUnk_2C->HasItem(ItemFlag_LokomoSword)) {
        var_r5 = false;
    }

    if (var_r5) {
        this->mUnk_08.vfunc_08(temp_r0->func_ov000_0208ed30(0x00, 0x01, data_ov031_021108ac));
    } else {
        this->mUnk_08.vfunc_08(temp_r0->func_ov000_0208ed30(0x00, 0x01, data_ov031_021108c0));
    }
}

THUMB_END

bool PlayerLinkActor_A0_10::func_ov031_020e07d0() {
    bool var_r4 = false;

    if (data_027e0ce0->mHealth == data_027e0ce0->mHealthMax && data_027e0ce0->mUnk_2C->HasItem(ItemFlag_ScrollBeam)) {
        var_r4 = true;
    }

    if (data_027e09a4->func_ov000_0207059c() && data_ov024_020d8660->mUnk_1C == 0x02) {
        var_r4 = false;
    }

    if (var_r4) {
        if (this->mUnk_04.Copy().IsEmpty()) {
            return true;
        }

        if (gpActorManager->func_01fff3b4(this->mUnk_04) == NULL) {
            return true;
        }
    }

    return false;
}

bool PlayerLinkActor_A0_10::func_ov031_020e0888() {
    if (this->mUnk_14 == NULL) {
        return false;
    }

    this->mUnk_14->func_ov095_02180ac4();
}

void PlayerLinkActor_A0_10::func_ov031_020e08a4() {
    if (this->UnkCheck1()) {
        this->mUnk_14->func_ov095_02180b00();
    }
}

void PlayerLinkActor_A0_10::func_ov031_020e08f4() {
    this->func_ov000_0208c6d4(&this->mUnk_08, 0x1B);

    if (this->func_ov031_020e0888()) {
        this->mUnk_14->func_ov095_02180c34();
    }
}

void PlayerLinkActor_A0_10::vfunc_08() {
    this->func_ov000_0208c6d4(&this->mUnk_08, 0x1B);

    if (this->func_ov031_020e0888()) {
        this->mUnk_14->func_ov095_02180b70();
        this->func_ov000_0208c6d4(&this->mUnk_14->mUnk_14, 0x1B);
    }
}
