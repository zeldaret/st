#include "Actor/ActorItemDropper.hpp"
#include "CommonFuncs.hpp"
#include "RefStruct.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"
#include "Unknown/UnkStruct_027e0d38.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"

extern unk32 data_ov000_020aecf8;
extern AABB data_027e0c90;

ActorItemDropper::ActorItemDropper() :
    mUnk_94(this),
    mUnk_E4(0x00),
    mUnk_EC(0x00),
    mUnk_F0(this),
    mUnk_10C(0x00) {
    this->mUnk_44 = 0x9F;
    this->mUnk_C4.mUnk_04 |= 0x8000;
    this->mUnk_C4.mUnk_04 &= ~0x100;
    this->mUnk_C4.mUnk_04 &= ~0x10;
}

bool ActorItemDropper::Init(unk32 param1) {
#pragma unused(param1)

    fx32 radius;

    this->mUnk_94.mUnk_04 = this->mRef;

    radius                         = this->vfunc_54();
    this->mUnk_94.mUnk_0C.center.x = this->mPos.x;
    this->mUnk_94.mUnk_0C.center.y = this->mPos.y;
    this->mUnk_94.mUnk_0C.center.z = this->mPos.z;
    this->mUnk_94.mUnk_0C.radius   = radius;

    this->mUnk_FC = this->mpProfile->mUnk_04;
    this->mUnk_30 = &this->mUnk_FC;

    return true;
}

bool ActorItemDropper::Grab(ActorGrabParams grabParams) {
    this->vfunc_5C(0x01);
    this->mUnk_E4 = grabParams.mUnk_00.common.unk_02;
    return this->Actor::Grab(grabParams);
}

bool ActorItemDropper::Drop(ActorGrabParams grabParams, const VecFx32* pVel) {
    VecFx32 sp0;
    PlayerType var_r1;

    this->vfunc_5C(0x02);

    if ((s32) grabParams.mUnk_00.common.unk_00 == 0x100 || grabParams.mUnk_00.common.unk_00 == 0x101) {
        if (grabParams.mUnk_00.common.unk_00 == 0x101) {
            var_r1 = PlayerType_Link;
        } else {
            var_r1 = (PlayerType) grabParams.mUnk_00.common.unk_02;
        }

        sp0 = *this->func_ov000_0209853c(var_r1);

        this->mUnk_FC.center.y = ((sp0.y + this->mpProfile->mUnk_04.radius) - this->mPos.y);
        this->mPrevPos.x       = sp0.x;
        this->mPrevPos.z       = sp0.z;
    }

    return this->Actor::Drop(grabParams, pVel);
}

void ActorItemDropper::func_ov031_020efec0() {
    this->vfunc_5C(0x04);
}

void ActorItemDropper::func_ov031_020efed8() {
    if (this->mUnk_94.mUnk_08 != 0x00 && this->mState != 5) {
        this->vfunc_5C(0x05);
    }
}

void ActorItemDropper::func_ov031_020eff04() {
    this->func_ov000_020989e0();

    switch (this->mUnk_C4.mUnk_1C) {
        case 0x0F:
            if (this->mState != 5) {
                this->vfunc_5C(0x05);
            }
            break;
        case 0x0A:
            if (this->mState != 5) {
                this->vfunc_5C(0x05);
            }
            break;
        case 0x04:
            if (this->mState != 4 && data_027e0d38->func_ov031_020d9c04(0x01, 0x00, true)) {
                this->vfunc_5C(0x04);
            }
            break;
        default:
            break;
    }
}

void ActorItemDropper::func_ov031_020effbc(const VecFx32* param1) {
    VecFx32 sp4 = *param1;
    sp4.y += this->vfunc_54();

    fx32 radius = this->vfunc_54();

    this->mUnk_94.mUnk_0C.center.x = sp4.x;
    this->mUnk_94.mUnk_0C.center.y = sp4.y;
    this->mUnk_94.mUnk_0C.center.z = sp4.z;
    this->mUnk_94.mUnk_0C.radius   = radius;

    UnkStruct_027e09c0* ptr = data_027e09c0;
    ptr->func_ov000_0207e58c(this->mRef, 0x0A, this->vfunc_58(), &this->mUnk_94);
}

void ActorItemDropper::Update() {}

void ActorItemDropper::vfunc_24() {
    if (this->mState == 0x01) {
        data_027e0ce0->func_ov000_0208bacc(this->mUnk_E4, &this->mPos);
    }
}

void ActorItemDropper::vfunc_60() {}

void ActorItemDropper::func_ov031_020f0094() {}

void ActorItemDropper::func_ov031_020f0098() {}

void ActorItemDropper::func_ov031_020f009c() {}

void ActorItemDropper::func_ov031_020f00a0() {
    data_027e0ce0->func_ov000_0208bacc(this->mUnk_E4, &this->mPos);
}

void ActorItemDropper::func_ov031_020f00c4() {

    this->mUnk_3C = &this->mUnk_C4;
    this->func_ov000_02098838();
    this->UpdatePos();
    this->func_ov031_020f0820();

    if (this->mUnk_F0.mUnk_F4 & 0x08) {
        return;
    }

    this->func_ov031_020efed8();
    this->func_ov031_020effbc(&this->mPos);

    if (this->mUnk_46 & 0x9F) {
        if ((!(this->mUnk_FC.center.y < this->mpProfile->mUnk_04.radius) || !(this->mUnk_46 & 0x01)) && this->mState != 0x05) {
            this->vfunc_5C(0x05);
        }
    } else {
        this->func_ov031_020effbc(&this->mPos);

        if (this->mState != 0x05) {
            this->func_ov031_020eff04();
        }
    }
}

void ActorItemDropper::func_ov031_020f0198() {
    this->mUnk_2C = data_ov000_020aecf8;
}

void ActorItemDropper::func_ov031_020f01ac() {
    this->func_ov000_02098838();
    this->UpdatePos();
    this->func_ov031_020f0820();

    if (this->mUnk_F0.mUnk_F4 & 0x08) {
        return;
    }

    if (this->mUnk_46 != 0x00 && this->mState != 0x05) {
        this->vfunc_5C(0x05);
    }
}

void ActorItemDropper::func_ov031_020f0220() {
    this->mTimer.Set(0, 60);
    this->mVel.x = 0;
    this->mVel.y = -FX_F32_TO_FX32(0.02f);
    this->mVel.z = 0;
}

void ActorItemDropper::func_ov031_020f0244() {
    this->UpdatePos();

    if (this->mTimer.HasExpired()) {
        this->func_ov000_020984d0();
    }
}

void ActorItemDropper::vfunc_40() {
    this->mUnk_2C = 0;
    this->Actor::vfunc_40();
    this->mUnk_C4.func_ov000_02097bec();
}

void ActorItemDropper::vfunc_44() {
    VecFx32 sp0;

    this->mUnk_3C = &this->mUnk_C4;

    if (!data_027e0d38->func_ov031_020d9c14(this->mRef, &this->mPos, &this->mVel)) {
        this->vfunc_5C(0x03);
        this->mUnk_44 = 0x9F;
    }

    this->func_ov000_02098838();
    this->UpdatePos();
    this->func_ov031_020efed8();
    this->func_ov031_020eff04();
    this->func_ov031_020f0820();

    if (this->mUnk_F0.mUnk_F4 & 0x08) {
        return;
    }

    sp0.x = FX_MUL(SIN(this->mAngle.angle_s), FX32_HALF);
    sp0.y = 0;
    sp0.z = FX_MUL(COS(this->mAngle.angle_s), FX32_HALF);

    VEC_Add(&sp0, &this->mPos, &sp0);
    sp0.y = this->mUnk_5C.mInitialPos.y;

    if (this->mUnk_46 != 0) {
        if (this->mState != 0x05) {
            this->vfunc_5C(0x05);
        }
    } else {
        this->func_ov031_020effbc(&sp0);
    }
}

void ActorItemDropper::func_ov031_020f0450(unk32 param1) {
    if (this->mUnk_5C.mParams[0] == 0x65) {
        func_ov000_020a14e4(this->mRef, &this->mPos);
        this->Kill();
    } else {
        if (param1 != 0 && this->mUnk_5C.mParams[0] != 0) {
            param1 = 0;
        }

        this->func_ov017_020bf574(this->mUnk_5C.mParams[0], param1);
        this->Kill();
    }
}

void ActorItemDropper::func_ov031_020f04a8() {
    if (this->mTimer.HasExpired()) {
        this->Kill();
    }
}

void ActorItemDropper::func_ov031_020f04dc() {
    this->mTimer.Set(0, 80);
    this->mUnk_2C = 0;
    this->mPos.y -= 0x333;
    this->mUnk_E8 = this->mPos.y;
    *(s16*) &this->mUnk_44 &= ~0x03; //! TODO: type conflict?
}

void ActorItemDropper::func_ov031_020f0514() {
    fx32 x = FX_MUL(this->mVel.x, 0x4CD);
    fx32 z = FX_MUL(this->mVel.z, 0x4CD);

    this->mVel.x = x;
    this->mVel.z = z;
    this->mVel.y = -FX_F32_TO_FX32(0.01f);

    this->UpdatePos();

    UnkStruct_ov031_02113f9c spC;

    spC.mUnk_08.func_01ffe6c4(this->mRef, &this->mPos, &this->mPrevPos, this->mUnk_44, &this->mPos, &spC);
    Actor::func_ov000_0207df88(&spC.mUnk_08, this->mUnk_30, 0x11);
    Actor::func_ov000_0207e294(&spC.mUnk_08, this->mUnk_30);

    if (this->mTimer.HasExpired()) {
        this->Kill();
    }
}

fx32 ActorItemDropper::vfunc_54() {
    return FX32_HALF;
}

unk32 ActorItemDropper::vfunc_58() {
    return 0x04;
}

void ActorItemDropper::vfunc_64(unk32 param1) {
    switch (param1) {
        case 0x03:
            this->func_ov031_020f0740();
            break;
        case 0x02:
            this->func_ov031_020f0680();
            break;
        default:
            break;
    }
}

void ActorItemDropper::func_ov031_020f0680() {
    switch (this->mUnk_10C) {
        case 0:
            Actor::func_ov017_020c26f8(0x02, &this->mPos, 0x01, 0x01);
            data_027e09a8->func_ov000_02071b30(0xEC, &this->mPos, 0x00);
            break;
        case 1:
            Actor::func_ov017_020c26f8(0x01, &this->mPos, 0x01, 0x01);
            data_027e09a8->func_ov000_02071b30(0xED, &this->mPos, 0x00);
            break;
        case 2:
            Actor::func_ov017_020c26f8(0x00, &this->mPos, 0x01, 0x01);
            data_027e09a8->func_ov000_02071b30(0xEE, &this->mPos, 0x00);
            break;
        default:
            break;
    }
}

void ActorItemDropper::func_ov031_020f0740() {
    switch (this->mUnk_10C) {
        case 0: {
            RefStruct spC;
            Actor::func_ov017_020c2438(&spC, 0x02, &this->mPos, 0x01, 0x01);
            data_027e09a8->func_ov000_02071b30(0xE9, &this->mPos, 0x00);
            break;
        }
        case 1: {
            RefStruct sp8;
            Actor::func_ov017_020c2438(&sp8, 0x01, &this->mPos, 0x01, 0x01);
            data_027e09a8->func_ov000_02071b30(0xEA, &this->mPos, 0x00);
            break;
        }
        case 2: {
            RefStruct sp4;
            Actor::func_ov017_020c2438(&sp4, 0x00, &this->mPos, 0x01, 0x01);
            data_027e09a8->func_ov000_02071b30(0xEB, &this->mPos, 0x00);
            break;
        }
        default:
            break;
    }
}

bool ActorItemDropper::func_ov031_020f0820() {
    UnkStruct_ov031_020e5d18_00 spC;

    spC.mUnk_00.Reset();
    spC.func_01ffe6c4(this->mRef, &this->mPos, &this->mPrevPos, this->mUnk_44, &this->mPos, &this->mUnk_F0);

    s32 temp_r5;
    temp_r5 = Actor::func_ov000_0207df88(&spC, this->mUnk_30, 0x0A);
    temp_r5 |= Actor::func_ov000_0207e294(&spC, this->mUnk_30);

    if (!func_01ffd118(&data_027e0c90.min, &this->mPos) || this->mPos.y < data_027e0c90.min.y) {
        this->mUnk_F0.mUnk_F4 |= 0x01;
    }

    this->mUnk_46 = temp_r5;

    func_01ff916c(&this->mUnk_FC.center.y, this->mpProfile->mUnk_04.center.y, 0x333);

    if (this->mUnk_F0.mUnk_F4 & 0x02) {
        this->vfunc_64(0x03);
        this->mUnk_46 = 0x00;
        this->func_ov000_020984d0();
        return true;
    }

    if (this->mUnk_F0.mUnk_F4 & 0x04) {
        this->vfunc_64(0x02);
        this->mUnk_46 = 0x00;
        this->vfunc_5C(0x06);
        return true;
    }

    if (this->mUnk_F0.mUnk_F4 & 0x08) {
        this->vfunc_5C(0x07);
        return true;
    }

    if (this->mUnk_F0.mUnk_F4 & 0x01) {
        this->vfunc_64(0x01);
        this->mUnk_46 = 0x00;
        data_027e09a8->func_ov000_02071b30(0xE8, &this->mPos, 0x00);
        this->func_ov000_020984d0();
        return true;
    }

    return false;
}

ActorItemDropper_F0::ActorItemDropper_F0(Actor* pActor) :
    mpActor(pActor) {}

ActorItemDropper_F0::~ActorItemDropper_F0() {
    this->mpActor = NULL;
}

bool ActorItemDropper_F0::vfunc_0C(RefStruct ref, UnkStruct_ov031_020e54d4* param2, const VecFx32* param3,
                                   const VecFx32* param4) {
#pragma unused(param3, param4)

    if (((param2->mUnk_08 >> 0x1D) & 0x01) == 0x01) {
        return false;
    }

    if (ref.common.unk_00 == 0x1000) {
        ActorItemDropper* temp_r0 = (ActorItemDropper*) this->mpActor;

        if (ref.Copy() != temp_r0->mRef && temp_r0->mState != 0x05) {
            temp_r0->vfunc_5C(0x05);
        }
    }

    return true;
}

bool ActorItemDropper_F0::vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) {
    VecFx32 sp0;

    if (((param1->mUnk_04->mUnk_24[param1->mUnk_00->mUnk_06] >> 0x1D) & 0x01) == 0x01) {
        return false;
    }

    if (this->mpActor != NULL) {
        sp0 = this->mpActor->mVel;

        if (FX_DOT16x32(&param1->mUnk_08, &sp0) > 0) {
            return false;
        }
    }

    return this->UnkStruct_ov031_Items_00::vfunc_08(param1, param2);
}

bool UnkStruct_ov031_02113f9c::vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) {
    // the cast is required otherwise the compiler will ignore that condition since it's always false
    //! TODO: is this a macro/inline?
    if ((s32) ((param1->mUnk_04->mUnk_24[param1->mUnk_00->mUnk_06] >> 0x09) & 0x07) == 0x0A) {
        return false;
    }

    return this->UnkStruct_ov031_Items_00::vfunc_08(param1, param2);
}
