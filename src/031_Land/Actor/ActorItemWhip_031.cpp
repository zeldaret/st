#include "Actor/ActorItemWhip.hpp"
#include "Actor/ActorManager.hpp"
#include "Actor/ActorUnkNTTZ.hpp"
#include "CommonFuncs.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"

extern VecFx32 data_027e07d4;

bool UnkStruct_ov031_Items_01_Derived4::vfunc_0C(Actor* param1, VecFx32* vector) {
#pragma unused(param1)

    unk16 sp0;
    bool temp_r0;

    temp_r0 = this->func_ov000_0207b8dc();

    if (temp_r0) {
        func_01fff17c(&sp0, data_027e0ce0, 0x00);
        vector->x = SIN(sp0);
        vector->y = 0;
        vector->z = COS(sp0);
    }

    return temp_r0;
}

void UnkStruct_ov031_Items_01_Derived4::vfunc_10(const Actor* actor) {
    Actor_C4* temp_r6 = actor->mUnk_40;

    if (temp_r6 != NULL) {
        bool result = ((ActorItemWhip*) this->pActor)->func_ov105_02189f28();

        switch (temp_r6->mUnk_04) {
            case 0x00:
                if (temp_r6->vfunc_00(this->pActor->mRef, result)) {
                    ((ActorItemWhip*) this->pActor)->func_ov105_02189ef8();
                }
                break;
            case 0x01:
                if (temp_r6->vfunc_00(this->pActor->mRef, result)) {
                    ((ActorItemWhip*) this->pActor)->func_ov105_02189f80(actor->mRef);
                }
                break;
            case 0x02:
                if (temp_r6->vfunc_00(this->pActor->mRef, result)) {
                    ((ActorItemWhip*) this->pActor)->func_ov105_02189fc8(actor->mRef);
                }
                break;
            default:
                break;
        }
    } else {
        ((ActorItemWhip*) this->pActor)->func_ov105_02189ef8();
    }
}

ActorItemWhip::ActorItemWhip() :
    mUnk_1E0(0x00),
    mUnk_1E4(this),
    mUnk_22C(0x00),
    mUnk_230(0x00),
    mUnk_234(0x00),
    mUnk_238(0x00),
    mUnk_23C(0x00),
    mUnk_240(0x00),
    mUnk_244(0x00),
    mUnk_2B0(0x00),
    mUnk_2B4(0x00),
    mUnk_2B8(0x00),
    mUnk_2B9(0x00) {
    this->mState = ActorItemWhipState_0;
    this->mTimer.Reset();
}

ActorItemWhip::~ActorItemWhip() {
    this->func_ov031_020e67dc(&data_027e07d4);
    this->func_ov031_020e6858();
}

void ActorItemWhip::func_ov031_020e67dc(VecFx32* param1) {
    if (!this->mUnk_2B0.Copy().IsEmpty()) {
        Actor* pActor = gpActorManager->func_01fff3b4(*(u32*) &this->mUnk_2B0);

        if (pActor != NULL && pActor->mUnk_40 != NULL) {
            if (!pActor->mUnk_40->mUnk_18) {
                pActor->mUnk_40->vfunc_0C(&data_027e07d4);
            } else {
                pActor->mUnk_40->vfunc_0C(param1);
            }
        }

        this->mUnk_2B0.Reset();
    }
}

void ActorItemWhip::func_ov031_020e6858() {
    if (!this->mUnk_2B4.Copy().IsEmpty()) {
        Actor* pActor = gpActorManager->func_01fff3b4(*(u32*) &this->mUnk_2B4);

        if (pActor != NULL && pActor->GetActorId() == ActorId_NTTZ) {
            ((ActorUnkNTTZ*) pActor)->func_ov031_020f61f0();
        }

        this->mUnk_2B4.Reset();
    }
}

//! TODO: this is dumb but this is required to get the vtable in .data :)
bool ActorItemWhip::Init(unk32 param1) {
#pragma unused(param1)
}
