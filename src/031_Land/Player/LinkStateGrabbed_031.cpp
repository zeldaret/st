#include "CommonFuncs.hpp"
#include "Player/LinkStateBase.hpp"
#include "Player/LinkStateGrabbed.hpp"
#include "Player/PlayerActorBase.hpp"
#include "Player/PlayerLink.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_ov000_020b5214.hpp"
#include "global.h"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"

LinkStateGrabbed::LinkStateGrabbed(PlayerLinkActor_A0_84* param1) :
    LinkStateBase(param1),
    mUnk_54(0x00),
    mUnk_58(0),
    mUnk_5C(false),
    mUnk_5D(false),
    mUnk_5E(0x00),
    mUnk_5F(0x00),
    mUnk_60(0x00),
    mUnk_62(0x00),
    mUnk_64(0x00),
    mUnk_66(0x00),
    mUnk_68(0x3C),
    mUnk_6C(-1),
    mUnk_70(-2) {}

LinkStateGrabbed::~LinkStateGrabbed() {
    PlayerLinkActor* pLink = this->mpLink;

    pLink->mUnk_38.mUnk_00.mUnk_08 &= ~0x04;

    if (pLink->mUnk_38.mUnk_00.mUnk_08 == 0x00) {
        pLink->mUnk_38.Destroy();
    }

    if (this->mUnk_60 != 0x00) {
        this->mUnk_30->mUnk_34.mUnk_00 &= ~this->mUnk_60;
    }
}

void LinkStateGrabbed::func_ov031_020dd4c8() {
    VecFx32_Reset(this->mUnk_38);
    this->mUnk_2C->mUnk_98 = 0;
}

void LinkStateGrabbed::func_ov031_020dd4e8() {
    if (this->mUnk_48->mUnk_04C.mUnk_0E != 0x62) {
        this->mUnk_48->func_ov000_02082adc(0x62, 0x01, 0x01, 0x400);
        this->mUnk_58 = FX32_ONE;
        this->mUnk_5C = false;
        this->mUnk_5D = true;
        data_027e09a8->func_ov000_020717cc(0x8C26, this->mUnk_34);
    } else {
        this->mUnk_58 += FX32_HALF;

        if (this->mUnk_58 > FX_F32_TO_FX32(1.3f)) {
            this->mUnk_58 = FX_F32_TO_FX32(1.3f);
        }
    }
}

bool LinkStateGrabbed::func_ov031_020dd570() {
    if (this->mUnk_48->mUnk_04C.mUnk_0E != 0x62) {
        return false;
    }

    if (this->mUnk_5D) {
        this->mUnk_5D = false;
        return true;
    }

    fx32 temp_r3           = data_ov000_020ab4dc[PlayerCharacter_Link].mUnk_54[this->mUnk_48->mUnk_04C.mUnk_0E].unk_14;
    fx32 temp_r2           = ROUND_FX32(temp_r3 * this->mUnk_58);
    this->mUnk_4C->mUnk_04 = temp_r2;
    this->mUnk_50->mUnk_04 = temp_r2;

    if ((this->mUnk_5C == false && this->mUnk_50->mUnk_08 >= 0x6000) ||
        (this->mUnk_5C == true && this->mUnk_50->mUnk_08 < 0x6000)) {
        this->mUnk_58 /= 2;
        this->mUnk_5C = this->mUnk_5C == false;
        return this->mUnk_58 >= FX32_HALF;
    }

    return true;
}

extern unk16 data_ov000_020ace80;

void LinkStateGrabbed::vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1* param1) {
    unk32 sp18;
    s32 var_r2;
    UnkStruct_027e0ce0_40* temp_r1_2;

    STACK_PAD(8);

#if IS_JP
    func_ov000_0205ca34();
#endif

    this->mUnk_2C->mUnk_58 = 0;
    func_ov000_0208ba10(&sp18, &this->mUnk_24->mUnk_094, 0);

    if (this->mUnk_44->mUnk_00 != NULL) {
        this->mpLink->func_ov000_0208cf20(0x1400, 0x00);
    }

    if (param1->params.type3.unk_00 != 0) {
        this->mpLink->mUnk_38.mUnk_00.mUnk_08 |= 0x04;
    }

    switch (param1->state) {
        case LinkState_47:
            this->mUnk_54 = 0x02;
            this->mUnk_58 = FX32_ONE;
            this->mUnk_5C = false;
            this->mUnk_5D = true;
            data_027e09a8->func_ov000_020717cc(0x8C26, this->mUnk_34);
            break;
        case LinkState_48:
            this->mUnk_60 |= 0x02;
            this->func_ov031_020dd4c8();

            temp_r1_2 = this->mUnk_24;

            var_r2 = false;
            if (temp_r1_2->mUnk_078 != NULL && !temp_r1_2->mUnk_078->mRef.Copy().IsEmpty()) {
                var_r2 = true;
            }

            if (var_r2) {
                temp_r1_2->func_ov000_02087ee8();
            }

            break;
        case LinkState_49:
            this->func_ov045_021293c8();
            break;
        case LinkState_50:
            this->mUnk_60 |= 0x08;
            this->func_ov031_020dd4c8();

            temp_r1_2 = this->mUnk_24;

            var_r2 = false;
            if (temp_r1_2->mUnk_078 != NULL && !temp_r1_2->mUnk_078->mRef.Copy().IsEmpty()) {
                var_r2 = true;
            }

            if (var_r2) {
                temp_r1_2->func_ov000_02087ee8();
            }

            this->mUnk_5F = param1->params.type3.unk_01;
            this->mUnk_64 = 0;
            this->mUnk_66 = 0;

            this->mUnk_62 = this->mUnk_5F ? data_ov000_020ace80 : 0xC8;

            if (this->mUnk_5F != false) {
                this->mUnk_30->mUnk_7D = false;
            }
            break;
        case LinkState_51:
            this->func_ov044_02123510();
            break;
        default:
            break;
    }
}

void LinkStateGrabbed::vfunc_10(LinkState state, unk32 param2) {
    s32 var_r0;
    BOOL var_r4;
    u8 temp_r7;

    switch (state) {
        case LinkState_47:
            if (param2 != 0) {
                this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
                return;
            }

            if (this->mUnk_24->func_ov000_02088854() != 0) {
                data_ov000_020b5214.func_ov000_0206db44(0x70);
                this->func_ov031_020dd4e8();
            }

            temp_r7 = this->mUnk_5C;
            var_r4  = !this->func_ov031_020dd570();

            if (temp_r7 != 0 && this->mUnk_5C == 0) {
                this->mUnk_54--;

                if (this->mUnk_54 <= 0) {
                    this->mUnk_54 = 0;
                    this->mUnk_30->mUnk_34.func_ov000_02082804();
                }
            }

            if (!var_r4) {
                if (this->mUnk_30->mUnk_34.mUnk_00 & 0x01) {
                    var_r0 = 1;
                } else {
                    var_r0 = 0;
                }

                if (var_r0 != 0) {
                    return;
                }
            }

            this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
            break;
        case LinkState_48:
            this->func_ov031_020dd4c8();
            break;
        case LinkState_49:
            this->func_ov045_0212941c(param2);
            break;
        case LinkState_50:
            this->func_ov031_020dd4c8();

            if (param2 != 0) {
                return;
            }

            this->mUnk_64++;

            if (*(u32*) &this->mUnk_30->mUnk_34.mUnk_00 & 8) {
                if (data_027e0ce0->mHealth == 0) {
                    this->mUnk_30->mUnk_34.mUnk_00 &= ~0x08;
                    return;
                }

                if (this->mUnk_5F) {
                    this->func_ov053_0213cb88();
                    return;
                }

                if (this->mUnk_62 > 0) {
                    if (this->mUnk_24->func_ov000_02088854() == 0) {
                        this->mUnk_62 -= 1;
                    } else {
                        data_ov000_020b5214.func_ov000_0206db44(0x70);
                        this->mUnk_62 -= 3;
                    }

                    if (!(this->mUnk_64 % 30) && data_027e0ce0->mHealth > 1) {
                        data_027e09a8->func_ov000_020717cc(0x8C07, this->mUnk_34);
                        data_027e0ce0->func_ov000_0208bc9c(-1, 1);
                    }
                } else if (this->mUnk_64 >= 0x78) {
                    this->mUnk_30->mUnk_34.mUnk_00 &= ~0x08;
                }
            } else {
                this->mUnk_66++;

                if (this->mUnk_66 >= 0x3C) {
                    this->mUnk_30->func_ov000_020921e4(this->func_ov000_0209078c(param2));
                }
            }

            break;
        case LinkState_51:
            this->func_ov044_0212356c(param2);
            break;
        default:
            break;
    }
}
