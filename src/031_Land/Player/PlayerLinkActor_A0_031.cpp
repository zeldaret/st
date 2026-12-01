#include "CommonFuncs.hpp"
#include "Player/LinkStateActorPush.hpp"
#include "Player/LinkStatePlayerDemo.hpp"
#include "Player/PlayerLink.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "flags.h"
#include "nitro/math.h"

void PlayerLinkActor_A0::func_ov031_020dda80(unk32 param1) {
    if (this->mState == LinkState_DoorTwoIdle) {
        ((LinkStateActorPush *) this->mUnk_80)->mUnk_1C0 = param1;
    }
}

bool PlayerLinkActor_A0::func_ov031_020dda94() {
    if (this->mUnk_34.mUnk_00 & 0x1F || GET_FLAG2(this->mUnk_04->mUnk_104, UnkFlags3_9) ||
        !this->mpLink->func_ov000_0208db08()) {
        return false;
    }

    return this->mpLink->mUnk_54->GetInventory()->HasPotion() != false;
}

void PlayerLinkActor_A0::func_ov031_020ddaf0(u32 data1, u32 data2) {
    this->mUnk_80->mUnk_04.data[0] = data1;
    this->mUnk_80->mUnk_04.data[1] = data2;
    this->func_ov000_020921e4(LinkState_82);
}

void PlayerLinkActor_A0::func_ov031_020ddb10() {
    UnkAngleStruct sp4 = this->mpLink->mAngle.angle_s;

    VecFx32 spC;
    spC.x = 0;
    spC.y = 0x99A;
    spC.z = 0x99A / 2;

    func_01ff9638(&spC, sp4.angle_s);
    VEC_Add(&spC, &this->mpLink->mPos, &spC);

    VecFx16 sp6;
    sp6.x = SIN(sp4.angle_s);
    sp6.y = 0;
    sp6.z = COS(sp4.angle_s);

    data_027e0cec->func_ov000_0209ff4c(0x892, &spC, sp4, 0x01);
    data_027e0cec->func_ov000_0209ff24(0x893, &spC, &sp6, 0x01);
}

void PlayerLinkActor_A0::func_ov031_020ddbe4(const VecFx32 *param1, fx32 param2, UnkAngleStruct param3, u8 param4) {
    void *temp_ip;
    void *temp_lr;

    if (this->mState == LinkState_87) {
        this->mUnk_80->mUnk_04.data[1] = ((LinkStatePlayerDemo4 *) this->mUnk_80)->mUnk_54;
    } else {
        this->mUnk_80->mUnk_04.data[1] = 0;
    }

    VecFx32_Copy(param1, &this->mUnk_80->mUnk_04.type6.unk_0C);
    this->mUnk_80->mUnk_04.type6.unk_18 = param2;
    this->mUnk_80->mUnk_04.type6.unk_1E = param3.angle_s;
    this->mUnk_80->mUnk_20              = param4;

    this->func_ov000_020921e4(LinkState_71);
}

void PlayerLinkActor_A0::func_ov031_020ddc5c(s32 direction, const VecFx32 *param2, LinkState state1, LinkState state2) {
    switch (direction) {
        case 3:
            if (this->mState != state1) {
                VecFx32_Copy(param2, &this->mUnk_80->mUnk_04.type2.unk_00);
                this->func_ov000_020921e4(state1);
            }
            break;
        case 1:
            if (this->mState != state2) {
                VecFx32_Copy(param2, &this->mUnk_80->mUnk_04.type2.unk_00);
                this->func_ov000_020921e4(state2);
            }
            break;
        default:
            break;
    }
}

void PlayerLinkActor_A0::func_ov031_020ddcd8(VecFx32 *param1, UnkAngleStruct param2) {}

void PlayerLinkActor_A0::func_ov031_020ddda8(VecFx32 *param1, UnkAngleStruct param2) {}

void PlayerLinkActor_A0::func_ov031_020dddf8() {}

void PlayerLinkActor_A0::func_ov031_020dde30(unk32 param1, unk32 param2, unk32 param3) {}

void PlayerLinkActor_A0::func_ov031_020dde6c() {}

void PlayerLinkActor_A0::func_ov031_020ddf20(unk8 param1) {}

void PlayerLinkActor_A0::func_ov031_020ddf44() {}

bool PlayerLinkActor_A0::func_ov031_020ddf6c(unk32 param1) {}

bool PlayerLinkActor_A0::func_ov031_020ddfac(unk32 param1) {}

void PlayerLinkActor_A0::func_ov031_020ddfec(unk32 param1, RefStruct ref) {}
