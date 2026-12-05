#include "Actor/ActorManager.hpp"
#include "Actor/ActorUnkTLKT.hpp"
#include "Actor/ActorUnkZLSL_ZSRS.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "RefStruct.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "nitro/fx/consts.h"
#include "nitro/types.h"

extern ActorId data_ov000_020b23cc[];

static const u16 data_ov031_02110a80[] = {0x00, 0x00, 0x01, 0x65};

void ActorUnkTLKTnCLLT_Base::func_ov031_020e3ca4(Actor* pActor) {
    gpActorManager->func_01fff2fc(ActorUnkTLKTnCLLT_Base::func_ov031_020e3cc8, pActor);
}

void ActorUnkTLKTnCLLT_Base::func_ov031_020e3cc8(Actor* pActor, Actor_vfunc_30* param2) {
    if (pActor->GetActorId() == ActorId_TLKT || pActor->GetActorId() == ActorId_CLLT) {
        ((ActorUnkTLKTnCLLT_Base*) pActor)->func_ov031_020e3d10((Actor*) param2); //! TODO: solve oddity
    }
}

void ActorUnkTLKTnCLLT_Base::func_ov031_020e3d10(Actor* param1) {
    s32 temp_r0;
    s32 temp_r6_2;
    s32 var_ge;
    u32 temp_r6 = this->func_ov031_020e3dd0();

    if (this->mUnk_5C.mParams[0] == 0x00 || (temp_r6 < 0x21 && data_ov000_020b23cc[temp_r6] == param1->GetActorId())) {
        temp_r6_2 = func_01ff9258(param1->mPos.x - this->mPos.x, param1->mPos.z - this->mPos.z);
        temp_r0   = param1->GetActorId();

        if (temp_r0 != ActorId_ZLSL && temp_r6_2 < this->mUnk_98) {
            this->mUnk_94 = param1->mRef.Get32();
            this->mUnk_98 = temp_r6_2;
        }
    }
}

ActorUnkTLKTnCLLT_Base::ActorUnkTLKTnCLLT_Base() :
    mUnk_94(0),
    mUnk_98(FX32_MAX) {}

u32 ActorUnkTLKTnCLLT_Base::func_ov031_020e3dd0() {
    u16 var_r0 = this->mUnk_5C.mParams[0];

    if (var_r0 < ARRAY_LEN(data_ov031_02110a80)) {
        return data_ov031_02110a80[var_r0];
    }

    return var_r0 >= 0x21 ? 0 : var_r0;
}

Actor* ActorUnkTLKTnCLLT_Base::func_ov031_020e3df8() {
    return gpActorManager->func_01fff3b4(this->mUnk_94);
}

bool ActorUnkTLKTnCLLT_Base::Init(unk32 param1) {
#pragma unused(param1)

    if (data_027e09a4->IsCutscene()) {
        return false;
    }

    this->func_ov031_020e3e6c();
    return true;
}

void ActorUnkTLKTnCLLT_Base::Setup() {
    if (this->func_ov031_020e3dd0() == 0x01) {
        this->mUnk_94 = gpActorUnkZLSL->mRef;
    }
}

void ActorUnkTLKTnCLLT_Base::func_ov031_020e3e6c() {
    this->vfunc_60(0);
}

void ActorUnkTLKTnCLLT_Base::Update() {
    switch (this->mState) {
        case 0:
            this->vfunc_54();
            break;
        case 1:
            this->vfunc_58();
            break;
        case 2:
            this->vfunc_5C();
            break;
        default:
            break;
    }
}

void ActorUnkTLKTnCLLT_Base::vfunc_24() {
    switch (this->mState) {
        case 0:
            break;
        case 1:
            this->vfunc_58();
            break;
        default:
            break;
    }
}

bool ActorUnkTLKTnCLLT_Base::func_ov031_020e3f00(PlayerType playerType) {
    if (func_ov000_0205d478(playerType, this->mUnk_5C.mParams[3]) && data_027e0ce0->func_01fff148(playerType)->y >= -0x1800) {
        return true;
    }

    return false;
}

void ActorUnkTLKTnCLLT_Base::vfunc_54() {
    if (this->func_ov000_02098a60(0x01)) {
        this->vfunc_60(5);
        return;
    }

    bool var_r4                    = true;
    bool var_r5                    = true;
    u16 temp_r7                    = this->mUnk_5C.mParams[2] / 10;
    UnkStruct_027e0ce0_38* temp_r2 = data_027e0ce0->mUnk_38;

    if (temp_r7 == 0 || temp_r7 == 2) {
        if (temp_r2 != NULL) {
            var_r4 = gpCourseManager->mpMapMgr->func_ov000_020802ec(this->mUnk_5C.mParams[3], &temp_r2->mPos);
        } else {
            var_r4 = this->func_ov031_020e3f00(PlayerType_Link);
        }
    }

    //! TODO: compiler opt?
    if ((u16) (temp_r7 + 0xFFFF) <= 1) {
        var_r5 = this->func_ov031_020e3f00(PlayerType_Zelda);
    }

    if (var_r4 && var_r5) {
        if ((this->mUnk_5C.mUnk_1A[0] == 0 ? TRUE : FALSE) || this->func_ov000_02098a60(0x00)) {
            this->vfunc_60(1);
        }
    }
}

void ActorUnkTLKTnCLLT_Base::vfunc_58(void) {}

void ActorUnkTLKTnCLLT_Base::vfunc_5C(void) {}

void ActorUnkTLKTnCLLT_Base::vfunc_60(ActorState state) {
    this->mState = state;
}

void ActorUnkTLKTnCLLT_Base::func_ov031_020e4084() {
    if (this->mState == 0) {
        this->vfunc_60(1);
    }
}
