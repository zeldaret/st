#include "Actor/ActorManager.hpp"
#include "Actor/ActorShotArrow.hpp"

ActorShotArrow_140::ActorShotArrow_140(Actor* param1) :
    mpActor(param1),
    mUnk_24(0x00) {}

bool ActorShotArrow_140::vfunc_04(RefStruct param1, unk32 param2, unk32 param3, unk32* param4) {
    VecFx32 sp8;
    RefStruct sp4;
    bool var_r5;
    bool temp_r0 = this->Actor_9C::vfunc_04(param1, param2, param3, param4);

    if (param2 != 3) {
        return temp_r0;
    }

    sp4 = param1;

    if (!temp_r0) {
        var_r5 = false;
    } else {
        if (this->mUnk_24 != 0x01) {
            if (this->mUnk_24 == 0x02) {
                var_r5 = false;
            } else {
                var_r5 = true;
            }
        } else if (sp4.common.type != 0) {
            Actor* pActor = gpActorManager->func_01fff3b4(param1);

            if (pActor != NULL && pActor->GetActorId() == ActorId_ShotArrow) {
                var_r5 = true;

                fx32 sin_val = FX_MUL(SIN(this->mpActor->mAngle.angle_s), FX_F32_TO_FX32(1.0f));
                fx32 cos_val = FX_MUL(COS(this->mpActor->mAngle.angle_s), FX_F32_TO_FX32(1.0f));

                sp8.x = sin_val;
                sp8.z = cos_val;
                sp8.y = 0;

                ((ActorShotArrow*) pActor)->func_ov031_020f2cac(&sp8, true);
            } else {
                var_r5 = true;
            }
        } else {
            var_r5 = true;
        }
    }

    return var_r5;
}

bool UnkActorSystem5::vfunc_04(RefStruct param1, unk32 param2, unk32 param3, unk32* param4) {
    this->Actor_9C::vfunc_04(param1, param2, param3, param4);
    return false;
}
