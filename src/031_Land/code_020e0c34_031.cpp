#include "Actor/Actor.hpp"
#include "Actor/ActorItemWhip.hpp"
#include "Actor/ActorManager.hpp"
#include "Course/CourseManager.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "nitro/math.h"
#include "nitro/types.h"

void UnkStruct_027e0ce0_40_Base_74::func_ov031_020e0c34() {
    for (u32 i = 0; i < ARRAY_LEN(this->mUnk_00); i++) {
        this->mUnk_00[i]   = 0x00;
        this->mUnk_1C[i].x = 0x80;
        this->mUnk_1C[i].y = 0x60;
    }

    this->mUnk_54 = 0x00;
    this->mUnk_58 = -1;
}

bool Actor::IsWhipBirdOrPropeller(ActorId actorId) {
    return actorId == ActorId_PRPL || actorId == ActorId_WhipBird;
}

bool Actor::func_ov031_020e0c9c(ActorId actorId, bool param2) {
    if (param2) {
        if (actorId == ActorId_WTH3) {
            return true;
        }
    } else if (actorId == ActorId_PRPP || actorId == ActorId_WBN2 || actorId == ActorId_WBTN) {
        return true;
    }

    return false;
}

Actor* Actor::func_ov031_020e0cf0(RefStruct ref) {
    if (ref.common.type == 0x01) {
        Actor* pActor = gpActorManager->func_01fff3b4(ref);

        if (pActor != NULL) {
            switch (pActor->GetActorId()) {
                case ActorId_PSBK:
                case ActorId_PSBL:
                case ActorId_PSWB:
                case ActorId_PBK2:
                    return pActor;
                default:
                    break;
            }
        }
    }

    return NULL;
}

void func_ov031_020e0d98(unk32 param1, RefStruct ref, const VecFx32* param3, const Sphere* param4, UnkAngleStruct param5) {
    VecFx32 sp40;
    ActorParams sp10;
    VecFx16 sp8;
    RefStruct sp4;

    fx32 x = param3->x - param4->center.x;
    fx32 z = param3->z - param4->center.z;

    sp40.x = x;
    sp40.y = 0;
    sp40.z = z;

    if (sp40.x == 0 && sp40.y == 0 && sp40.z == 0) {
        sp40.x = -SIN(param5.angle_s);
        sp40.z = -COS(param5.angle_s);
    } else {
        VEC_Normalize(&sp40, &sp40);
    }

    sp8.x = sp40.x;
    sp8.y = 0;
    sp8.z = sp40.z;

    data_027e0cec->func_ov000_0209ff24(0x8F7, (VecFx32*) &param4->center, &sp8, 0x01);
    data_027e0cec->func_ov000_0209ff24(0x8F8, (VecFx32*) &param4->center, &sp8, 0x01);

    if (gpCourseManager->mpMapMgr->mUnk_110 == 0x07) {
        sp10.mUnk_28.Reset();
        sp10.func_ov000_020975f8();
        sp10.mInitialPos.x = param4->center.x;
        sp10.mInitialPos.y = param4->center.y;
        sp10.mInitialPos.z = param4->center.z;
        sp10.mUnk_28       = ref;
        Actor::func_ov000_020973f4(&sp4, &data_ov000_020b539c_eur, ActorId_FLDK, &sp10, 0x00);
    }

    if (param1 >= 0) {
        data_027e09a8->func_ov000_02071748(param1, (VecFx32*) &param4->center);
    }

    data_027e09a8->func_ov000_02071eac((VecFx32*) &param4->center);
}

void ActorItemWhip::func_ov031_020e0f30(RefStruct ref) {
    if (ref.common.type == 0x01) {
        Actor* pActor = gpActorManager->func_01fff3b4(ref);

        if (pActor != NULL && pActor->GetActorId() == ActorId_ItemWhip) {
            ((ActorItemWhip*) pActor)->func_ov105_02189ef8();
        }
    }
}
