#include "CommonFuncs.hpp"
#include "Player/PlayerSceneChange.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"

PlayerSceneChange2::PlayerSceneChange2(PlayerLinkActor_A0_84 *param1) :
    LinkStateBase(param1) {
    this->mUnk_54 = *this->mUnk_34;
    this->mUnk_60 = *this->mUnk_34;
}

// non-matching
void PlayerSceneChange2::vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1 *param1) {
    s16 auStack_18[12];
    s16 auStack_2c;

    VecFx32 *pVVar1 = this->mUnk_38;
    pVVar1->x       = 0;
    pVVar1->y       = 0;
    pVVar1->z       = 0;

    this->mUnk_2C->mUnk_58 = 0;

    func_ov000_0208ba10(auStack_18, &this->mUnk_24->mUnk_094, 0);

    if (this->mUnk_44->mUnk_00 != 0) {
        this->mpLink->func_ov000_0208cf20(0x1400, 0);
    }

    if (this->mUnk_24->mUnk_078 != NULL && this->mUnk_24->mUnk_078->HasValue() ? 1 : 0) {
        this->mUnk_24->func_ov000_02087ee8();
    }

    switch (param1->state) {
        case LinkState_64:
        case LinkState_65:
            this->mUnk_54.x = this->mUnk_34->x;
            this->mUnk_54.y = this->mUnk_34->y;
            this->mUnk_54.z = this->mUnk_34->z;
            this->mUnk_60   = param1->params.type2.unk_00;

            {
                u16 test = this->mUnk_40->angle_u;
                func_ov000_0205d65c(&auStack_2c, this->mUnk_34, &this->mUnk_60, test);
            }
            this->mUnk_40->angle_u = auStack_2c;
            break;
        case LinkState_66:
        case LinkState_67:
            this->mUnk_54.x = this->mUnk_34->x;
            this->mUnk_54.y = this->mUnk_34->y;
            this->mUnk_54.z = this->mUnk_34->z;
            this->mUnk_60   = param1->params.type2.unk_00;

            func_ov000_0205d65c(&auStack_2c, &this->mUnk_60, (VecFx32 *) &this->mUnk_54, this->mUnk_40->angle_u);
            this->mUnk_40->angle_u = auStack_2c;

            this->mpLink->func_ov000_0208cac8(&this->mUnk_60, 0);
            this->mUnk_48->func_ov000_020830a4(0, this->mpLink->mCharacter, 1, 1,
                                               func_ov000_0208dc98(this->mpLink->mCharacter));
            this->mUnk_48->func_ov000_020830d4(*this->mUnk_40, this->mUnk_30->func_ov000_02093718(),
                                               this->mUnk_30->func_ov000_0209378c(), NULL);
            break;
        case LinkState_68:
            this->mpLink->func_ov000_0208cac8(&this->mUnk_60, 0);

            func_ov000_0205d65c(&auStack_2c, this->mUnk_34, (VecFx32 *) &this->mUnk_54, this->mUnk_40->angle_u);
            this->mUnk_40->angle_u = auStack_2c;

            this->mUnk_2C->mUnk_26 = 0;
            break;
        case LinkState_69:
            this->mUnk_2C->mUnk_26 = 0;
            break;
        default:
            break;
    }
}

void PlayerSceneChange2::vfunc_10(LinkState state, unk32 param2) {}

PlayerSceneChange2::~PlayerSceneChange2() {}
