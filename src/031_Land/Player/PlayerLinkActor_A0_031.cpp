#include "Actor/ActorManager.hpp"
#include "CommonFuncs.hpp"
#include "Player/LinkStateActorPush.hpp"
#include "Player/LinkStateItemPanFlute.hpp"
#include "Player/LinkStatePlayerDemo.hpp"
#include "Player/LinkStateStamp.hpp"
#include "Player/PlayerLink.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "Unknown/UnkStruct_027e0cdc.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "Unknown/UnkStruct_ov000_020b2cec.hpp"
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

void PlayerLinkActor_A0::func_ov031_020ddcd8(VecFx32 *param1, UnkAngleStruct param2) {
    this->mpLink->func_ov000_0208c99c(param1, param2);
    this->func_ov000_020921e4(LinkState_Idle);

    PlayerActorBase_70 *temp_r7 = this->mpLink->mUnk_70;

    temp_r7->mUnk_030.mUnk_12 = 0x1000;
    temp_r7->mUnk_030.mUnk_17 = 0;

    temp_r7->mUnk_04C.mUnk_12 = 0x1000;
    temp_r7->mUnk_04C.mUnk_17 = 0;

    PlayerCharacter temp_r5 = this->mpLink->mCharacter;
    temp_r7->func_ov000_020830a4(0x00, temp_r5, 0x01, 0x01, this->mpLink->func_ov000_0208dc98());
    temp_r7->func_ov000_020830d4(this->mpLink->mAngle.angle_s, this->func_ov000_02093718(), this->func_ov000_0209378c(), 0);
}

void PlayerLinkActor_A0::func_ov031_020ddda8(VecFx32 *param1, UnkAngleStruct param2) {
    this->mpLink->func_ov000_0208c99c(param1, param2);

    if (this->mState != LinkState_69) {
        this->func_ov000_020921e4(LinkState_69);
    }
}

void PlayerLinkActor_A0::func_ov031_020dddf8() {
    if (this->mState != LinkState_ItemPanFluteIdle) {
        if (this->mState == LinkState_87) {
            this->mUnk_80->mUnk_04.data[0] = ((LinkStatePlayerDemo4 *) this->mUnk_80)->mUnk_54;
        } else {
            this->mUnk_80->mUnk_04.data[0] = 0;
        }

        this->func_ov000_020921e4(LinkState_ItemPanFluteIdle);
    }
}

void PlayerLinkActor_A0::func_ov031_020dde30(unk32 param1, unk32 param2, unk32 param3) {
    if (this->func_ov000_02091f08(LinkStateType_ItemPanFlute)) {
        ((LinkStateItemPanFlute *) this->mUnk_80)->func_ov108_02185750(param1, param2, param3);
    }
}

void PlayerLinkActor_A0::func_ov031_020dde6c() {
    RefStruct sp0;
    s32 temp_r5;
    s32 var_r1;

    if (this->func_ov000_02091f08(LinkStateType_ItemPanFlute)) {
        sp0 = ((LinkStateItemPanFlute *) this->mUnk_80)->mUnk_58;

        if (sp0.common.type == 1 && data_027e09b8->func_ov000_020732dc(0x02)) {
            *this->func_ov000_02093b84() = sp0;
            this->func_ov000_020921e4(LinkState_87);
        } else {
            this->func_ov000_020921e4(LinkState_Idle);
        }
    } else if (this->func_ov000_02091f08(LinkStateType_30) == 0 && (this->mState != 0)) {
        this->func_ov000_020921e4(LinkState_Idle);
    }

    data_027e0cdc->func_ov000_02082a48(0x00);
}

void PlayerLinkActor_A0::func_ov031_020ddf20(unk8 param1) {
    if (this->func_ov000_02091f08(LinkStateType_Stamp)) {
        ((LinkStateStamp *) this->mUnk_80)->mUnk_78 = param1;
    }
}

void PlayerLinkActor_A0::func_ov031_020ddf44() {
    if (this->func_ov000_02091f08(LinkStateType_Stamp)) {
        this->func_ov000_020921e4(LinkState_StampApply);
    }
}

void PlayerLinkActor_A0::func_ov031_020ddf6c(unk32 param1, const VecFx32 *param2) {
    //! TODO: weird function
    struct {
        int unk_00;
        int unk_04;
        int unk_08;
    } spC;

    if (this->mState == LinkState_48) {
        spC.unk_04 = 0;
        spC.unk_08 = 0;
        this->mpLink->func_ov000_0208dd70(param1, 0x1E, (Sphere *) &spC.unk_04, param2, 0x00);
    }
}

void PlayerLinkActor_A0::func_ov031_020ddfac(unk32 param1, const VecFx32 *param2) {
    //! TODO: weird function
    struct {
        int unk_00;
        int unk_04;
        int unk_08;
    } spC;

    if (this->mState == LinkState_50) {
        spC.unk_04 = 0;
        spC.unk_08 = 0;
        this->mpLink->func_ov000_0208dd70(param1, 0x1F, (Sphere *) &spC.unk_04, param2, 0x00);
    }
}

bool PlayerLinkActor_A0::func_ov031_020ddfec(unk32 param1, RefStruct ref) {
    s32 temp_r0;
    s32 var_r0;
    s32 var_r0_2;
    s32 var_r0_3;
    s32 var_r0_4;
    bool var_r6;
    s32 var_r7;

    var_r7 = param1;

    if (data_027e0ce0->mHealth == 0 || (this->mUnk_0C->mUnk_093 != 0)) {
        return false;
    }

    if (this->mpLink->mInvincibilityTimer != 0) {
        var_r7 &= 0x10;

        if (var_r7 == 0x00) {
            return false;
        }
    }

    if (this->func_ov000_02093068()) {
        var_r7 &= 0x14;

        if (var_r7 == 0x00) {
            return false;
        }
    }

    var_r6 = false;

    if ((var_r7 & 0x02) && !((this->mUnk_34.mUnk_00 & 0x02) ? TRUE : FALSE)) {
        this->mUnk_34.mUnk_00 |= 0x02;
        this->mUnk_80->mUnk_04.type3.unk_00 = true;
        this->func_ov000_020921e4(LinkState_48);
        var_r6 = true;
    }

    if (!var_r6 && (var_r7 & 0x04) && !((this->mUnk_34.mUnk_00 & 0x04) ? TRUE : FALSE)) {
        this->mUnk_34.mUnk_00 |= 0x04;
        this->func_ov000_020921e4(LinkState_49);
        var_r6 = true;
    }

    if (!var_r6 && (var_r7 & 0x08) && !((this->mUnk_34.mUnk_00 & 0x08) ? TRUE : FALSE)) {
        this->mUnk_34.mUnk_00 |= 0x08;
        Actor *pActor = gpActorManager->func_01fff3b4(ref);

        if (pActor != NULL) {
            switch (pActor->GetActorId()) {
                case ActorId_LikeLike:
                    this->mUnk_80->mUnk_04.type3.unk_00 = false;
                    this->mUnk_80->mUnk_04.type3.unk_01 = true;
                    break;
                case ActorId_FBBH:
                default:
                    this->mUnk_80->mUnk_04.type3.unk_00 = true;
                    this->mUnk_80->mUnk_04.type3.unk_01 = false;
                    break;
            }
        }

        this->func_ov000_020921e4(LinkState_50);
        var_r6 = true;
    }

    if (!var_r6 && (var_r7 & 0x10) && !((this->mUnk_34.mUnk_00 & 0x10) ? TRUE : FALSE)) {
        this->mUnk_34.mUnk_00 |= 0x10;
        this->func_ov000_020921e4(LinkState_51);
        var_r6 = true;
    }

    if ((var_r7 & 0x01) && this->mUnk_34.func_ov000_0208275c(ref)) {
        var_r6 = true;
    }

    return var_r6;
}
