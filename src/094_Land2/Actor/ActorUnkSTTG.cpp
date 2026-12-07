#include "Actor/ActorUnkSTTG.hpp"
#include "Actor/Actor.hpp"
#include "Actor/ActorId.hpp"
#include "Actor/ActorManager.hpp"
#include "Actor/ActorUnkMNCB.hpp"
#include "Actor/ActorUnkSGMG.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "Unknown/UnkStruct_027e0d28.hpp"
#include "flags.h"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/mi.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"
#include "types.h"

DECL_PROFILE(ActorProfileUnkSTTG);

static PTMF<ActorUnkSTTG> data_ov094_02177624[ActorUnkSTTGState_Max] = {
    &ActorUnkSTTG::func_ov094_0216a84c, // ActorUnkSTTGState_0
    &ActorUnkSTTG::func_ov094_0216a870, // ActorUnkSTTGState_1
    &ActorUnkSTTG::func_ov094_0216a928, // ActorUnkSTTGState_2
    &ActorUnkSTTG::func_ov094_0216aa78, // ActorUnkSTTGState_3
};

void UnkStruct_ov094_02177670::vfunc_1C(G3d_RenderState* param1) {
    unk32 var;
    if (GET_FLAG2(param1->flag, 3)) {
        var = param1->currentMaterialId;
    } else {
        var = -1;
    }

    if (var == 1) {
        if (mUnk_60->mUnk_192) {
            param1->matAnim->polygon_attr &= ~0x1F0000;
        }
    }
}

unk32 UnkStruct_ov094_02177600::vfunc_04(RefStruct param1, unk32 param2, unk32 param3, unk32* param4) {
    if (param2 != 6) {
        return 0;
    }

    if (param1.common.type == 0) {
        return 0;
    }

    ActorUnkMNCB* actor = (ActorUnkMNCB*) gpActorManager->func_01fff3b4(param1);
    if (actor == NULL || actor->GetActorId() != ActorId_MNCB) {
        return 0;
    }

    VecFx32 vec1;
    VecFx32_Copy(&actor->mPos, &vec1);

    Sphere sphere(mUnk_20->mPos.x + mUnk_20->mUnk_154.center.x, mUnk_20->mPos.y + mUnk_20->mUnk_154.center.y,
                  mUnk_20->mPos.z + mUnk_20->mUnk_154.center.z, mUnk_20->mUnk_154.radius);

    VecFx32 vec2;
    ActorUnkSTTG::func_ov094_0216aec0(&vec2, mUnk_20);
    VEC_Subtract(&vec1, &sphere.center, &vec1);

    fx32 dot = VEC_DotProduct(&vec1, &vec2);
    if ((dot > FX_F32_TO_FX32(0.31f)) || (dot < -FX_F32_TO_FX32(0.31f))) {
        return 0;
    }

    unk32 cosqrt = FX_Sqrt(FX_MUL2(vec1.x, vec1.x) + FX_MUL2(vec1.y, vec1.y) + FX_MUL2(vec1.z, vec1.z) - FX_MUL2(dot, dot));
    if (cosqrt > FX_F32_TO_FX32(0.55f)) {
        return 0;
    }

    Actor_9C::vfunc_04(param1, param2, param3, param4);
    return 1;
}

Actor* ActorProfileUnkSTTG::Create() {
    return new(HeapIndex_2) ActorUnkSTTG();
}

ActorProfileUnkSTTG::ActorProfileUnkSTTG() :
    ActorProfile_Derived1(ActorId_STTG) {
    for (unk8 i = 0; i < 2; i++) {
        mUnk_16[i] = 2;
    }
}

extern VecFx32 data_027e07d4;

ActorUnkSTTG::ActorUnkSTTG() :
    mUnk_94(NULL, NULL),
    mUnk_10C(this),
    mUnk_154(&data_027e07d4, 0),
    mUnk_164(data_027e07d4),
    mUnk_170(data_027e07d4),
    mUnk_17C(0),
    mUnk_180(0),
    mUnk_184(0),
    mUnk_188(0),
    mUnk_18A(0),
    mUnk_18C(0, 0),
    mUnk_190(0),
    mUnk_192(0) {
    this->func_ov000_0209862c(4);
    SET_FLAG(mFlags, ActorFlag_9);
    MI_CpuFill32(0, &mUnk_130, 0x24);
    mUnk_F8  = 0;
    mUnk_FA  = 0;
    mUnk_100 = 0;
    mUnk_108 = 0;
    mUnk_FC  = 0x800;
    mUnk_104 = 0x1000;
}

extern const char data_ov094_02175f84[16 * 3]; // = {"target_high", "target_low", "target_goron"}

// non-matching (regalloc)
bool ActorUnkSTTG::Init(unk32 param1) {
#pragma unused(param1)
    mUnk_34          = &mUnk_154;
    mUnk_10C.mUnk_04 = 0x40;

    mUnk_94.vfunc_08(
        G3d_GetUnkPtr(GET_PROFILE(ActorProfileUnkSTTG)->vfunc_04()->mUnk_50, &data_ov094_02175f84[mUnk_5C.mParams[0] * 16]));
    mUnk_94.func_ov000_02057c38(4, 2);
    mUnk_94.mUnk_60 = this;

    mUnk_48  = 0;
    mUnk_180 = mUnk_5C.mParams[1] << 10;
    mUnk_17C = -FX_F32_TO_FX32(1.1f);
    UNSET_FLAG(mFlags, 1);

    this->func_ov000_0209862c(0);
    this->func_ov094_0216a760(0);
    return true;
}

bool UnkStruct_ov094_02177610::vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) {
#pragma unused(param2)
    if (param1->mUnk_08.y > 0) {
        VecFx16_Copy2VecFx32(&param1->mUnk_08, mUnk_04);
    }
    return 1;
}

void ActorUnkSTTG::Setup(void) {
    mPos.y += FX_F32_TO_FX32(5.0f);
    mPos.y = gpCourseManager->mpMapMgr->vfunc_28(&mPos, 0, 0);

    while (this->func_ov094_0216ab34() == 0) {
    }

    mPos.y += FX_F32_TO_FX32(5.0f);
    mPos.y = gpCourseManager->mpMapMgr->vfunc_28(&mPos, 0, 0);

    UnkStruct_ov094_02177610 stackVar1(&mUnk_164.vec);
    UnkStruct_ov031_020e5d18_00 stackVar2;
    stackVar2.mUnk_00 = 0;
    VecFx32 vec       = mPos;
    stackVar2.func_01ffe6c4(mRef, &mPos, &mPos, 3, &vec, &stackVar1);

    Sphere sphere(0, 0x19A, 0, 0x333);
    if ((this->func_ov000_0207e294(&stackVar2, &sphere) & 3) == 0) {
        UNSET_FLAG(mFlags, 0);
        return;
    }

    this->func_ov094_0216ada8();
    this->func_ov094_0216a760(1);
}

void ActorUnkSTTG::func_ov094_0216a760(ActorState state) {
    mState = state;
}

void ActorUnkSTTG::vfunc_24(void) {
    if (mState != 0) {
        return;
    }
    this->Update();
}

void ActorUnkSTTG::Update(void) {
    CALL_PTMF(data_ov094_02177624[mState]);

    if (!mUnk_18C.HasReachedMaxU()) {
        mUnk_18C.Update();
        mUnk_190 = FX_MUL(mUnk_18C.GetRemainingTime() * 2000 / 0x12, SIN((s16) mUnk_18C.GetValue()));
        this->func_ov094_0216ada8();
    }
}

void ActorUnkSTTG::func_ov094_0216a84c(void) {
    if (this->func_ov094_0216ab34() != 0) {
        this->func_ov094_0216a760(1);
    }
}

void ActorUnkSTTG::func_ov094_0216a870(void) {
    if (ActorUnkSGMG::func_ov030_0214dbb4(data_027e0d28, &mUnk_170.vec, &mUnk_F8)) {
        SET_FLAG(mFlags, 1);
        this->func_ov000_0209862c(4);

        VecFx16 vec;
        fx16 z = mUnk_164.vec.z;
        fx16 y = mUnk_164.vec.y;
        fx16 x = mUnk_164.vec.x;
        vec.x  = x;
        vec.y  = y;
        vec.z  = z;
        data_027e0cec->func_ov000_0209ff24(0x76, &mPos, &vec, 2);

        data_027e09a8->func_ov000_02071b30(0x9C79, &mPos, 0);

        this->func_ov094_0216a760(2);
    }
}

void ActorUnkSTTG::func_ov094_0216a928(void) {}

void ActorUnkSTTG::func_ov094_0216aa78(void) {
    func_01ff916c(&mUnk_17C, -FX_F32_TO_FX32(1.1f), 0x400);

    VecFx32_Init(0, mUnk_17C + 0x99A, 0, &mUnk_154.center);
    MTX_MultVec33(&mUnk_154.center, &mUnk_130, &mUnk_154.center);

    this->func_ov094_0216aee8();

    if (mUnk_17C <= -FX_F32_TO_FX32(1.1f)) {
        UNSET_FLAG(mFlags, 0);
    }
}

void ActorUnkSTTG::vfunc_2C(unk32 param1) {
#pragma unused(param1)
    VecFx32 vec1, vec2;
    VecFx32_Init(FX32_ONE, FX32_ONE, FX32_ONE, &vec1);
    this->func_ov094_0216b150(&vec2, this);
    mUnk_94.vfunc_10(&vec1, &mUnk_130, &vec2);
}

unk32 ActorUnkSTTG::func_ov094_0216ab34(void) {}
void ActorUnkSTTG::func_ov094_0216ada8(void) {}

void ActorUnkSTTG::func_ov094_0216aec0(VecFx32* vec, ActorUnkSTTG* actor) {
    VecFx32_Init(0, 0, FX32_ONE, vec);
    MTX_MultVec33(vec, &actor->mUnk_130, vec);
}

void ActorUnkSTTG::func_ov094_0216aee8(void) {}

void ActorUnkSTTG::func_ov094_0216b150(VecFx32* vec, ActorUnkSTTG* actor) {
    VecFx32_Init(actor->mUnk_130._10, actor->mUnk_130._11, actor->mUnk_130._12, vec);
    func_01ff93c0(vec, actor->mUnk_17C);
    VEC_Add(vec, &actor->mPos, vec);
}
