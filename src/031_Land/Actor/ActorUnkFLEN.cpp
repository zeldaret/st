#include "Actor/ActorUnkFLEN.hpp"
#include "Actor/ActorId.hpp"
#include "CommonFuncs.hpp"
#include "System/SysNew.hpp"

static const u16 data_ov031_02110b90[] = {0x02, 0x00};

static const ActorId data_ov031_02110b94[] = {ActorId_ChuChu};

DECL_PROFILE(ActorProfileUnkFLEN);

Actor* ActorProfileUnkFLEN::Create() {
    return new(HeapIndex_Actor) ActorUnkFLEN();
}

ActorProfileUnkFLEN::ActorProfileUnkFLEN() :
    ActorProfile(ActorId_FLEN) {
    this->mUnk_04.Init(FX_F32_TO_FX32(0.0f));
}

ActorUnkFLEN::ActorUnkFLEN() :
    mUnk_94(0) {}

bool ActorUnkFLEN::Init(int param1) {
#pragma unused(param1)

    this->mUnk_94 = this->mUnk_5C.mParams[1];

    if (this->mUnk_94 >= 0x02) {
        this->mUnk_94 = 0;
    }

    if (ActorProfile* profile = data_ov000_020b539c_eur.GetProfileFromId(data_ov031_02110b94[this->mUnk_5C.mParams[0]])) {
        profile->vfunc_08();
    }

    this->SetState(ActorUnkFLENState_0);
    return true;
}

void ActorUnkFLEN::Update() {
    this->mTimer.Update();

    switch (this->mState) {
        case ActorUnkFLENState_0:
            if (!this->func_ov000_02098a60(ActorUnkFLENState_0)) {
                break;
            }

            this->SetState(ActorUnkFLENState_1);
            break;
        case ActorUnkFLENState_1:
            this->SetState(ActorUnkFLENState_2);
            break;
        case ActorUnkFLENState_2:
            if (!this->func_ov000_02098a60(0x0)) {
                this->SetState(ActorUnkFLENState_0);
            }
            break;
        default:
            break;
    }
}

void ActorUnkFLEN::SetState(ActorState state) {
    this->mState = state;

    switch (state) {
        case ActorUnkFLENState_0:
            break;
        case ActorUnkFLENState_1:
            this->func_ov031_020f81f8();
            break;
        case ActorUnkFLENState_2:
            if (!this->mUnk_94) {
                this->Kill();
            }
            break;
        default:
            break;
    }
}

bool ActorUnkFLEN::func_ov031_020f81f8() {
    ActorParams actorParams;
    RefStruct actorRef;

    actorParams.mUnk_28 = 0;
    actorParams.func_ov000_020975f8();
    actorParams.mUnk_28       = this->mRef;
    actorParams.mInitialAngle = this->mAngle.angle_s;

    VecFx32_Copy(&this->mPos, &actorParams.mInitialPos);
    actorParams.mInitialPos.y += FX_F32_TO_FX32(5.0f);

    u16 index              = this->mUnk_5C.mParams[0];
    actorParams.mParams[0] = data_ov031_02110b90[index];

    Actor::func_ov000_020973f4(&actorRef, &data_ov000_020b539c_eur, data_ov031_02110b94[index], &actorParams, 0x0);

    return actorRef.common.unk_00 != 0;
}
