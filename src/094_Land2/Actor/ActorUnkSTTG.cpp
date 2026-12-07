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
#include "math.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"
#include "nitro/math.h"
#include "nitro/mi.h"
#include "nns/g3d/g3d.h"
#include "profile.hpp"
#include "types.h"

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

DECL_PROFILE(ActorProfileUnkSTTG);

static PTMF<ActorUnkSTTG> data_ov094_02177624[ActorUnkSTTGState_Max] = {
    &ActorUnkSTTG::func_ov094_0216a84c, // ActorUnkSTTGState_0
    &ActorUnkSTTG::func_ov094_0216a870, // ActorUnkSTTGState_1
    &ActorUnkSTTG::func_ov094_0216a928, // ActorUnkSTTGState_2
    &ActorUnkSTTG::func_ov094_0216aa78, // ActorUnkSTTGState_3
};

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
    mUnk_188(0, 0),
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
    mUnk_FC  = FX32_HALF;
    mUnk_104 = FX32_ONE;
}

extern const unk32 data_ov094_02175f78[3];     // = {A, 1E, FFFFFFE2}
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
    this->func_ov094_0216a760(ActorUnkSTTGState_0);
    return true;
}

// non-matching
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

    while (!this->func_ov094_0216ab34()) {
    }

    mPos.y += FX_F32_TO_FX32(5.0f);
    mPos.y = gpCourseManager->mpMapMgr->vfunc_28(&mPos, 0, 0);

    UnkStruct_ov094_02177610 stackVar1(&mUnk_164.vec);
    UnkStruct_ov031_020e5d18_00 stackVar2;
    stackVar2.mUnk_00 = 0;
    VecFx32 vec       = mPos;
    stackVar2.func_01ffe6c4(mRef, &mPos, &mPos, 3, &vec, &stackVar1);

    Sphere sphere(0, FX_F32_TO_FX32(0.1), 0, FX_F32_TO_FX32(0.2f));
    if ((this->func_ov000_0207e294(&stackVar2, &sphere) & 3) == 0) {
        UNSET_FLAG(mFlags, 0);
        return;
    }

    this->func_ov094_0216ada8();
    this->func_ov094_0216a760(ActorUnkSTTGState_1);
}

void ActorUnkSTTG::func_ov094_0216a760(ActorUnkSTTGState state) {
    mState = state;
}

void ActorUnkSTTG::vfunc_24(void) {
    if (mState != 0) {
        return;
    }
    this->Update();
}

// non-matching
void ActorUnkSTTG::Update(void) {
    CALL_PTMF(data_ov094_02177624[mState]);

    if (!mUnk_18C.HasReachedMaxU()) {
        mUnk_18C.Update();
        mUnk_190 = FX_MUL(mUnk_18C.GetRemainingTime() * 2000 / 0x12, SIN((s16) mUnk_18C.GetValue()));
        this->func_ov094_0216ada8();
    }
}

void ActorUnkSTTG::func_ov094_0216a84c(void) {
    if (this->func_ov094_0216ab34()) {
        this->func_ov094_0216a760(ActorUnkSTTGState_1);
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

        this->func_ov094_0216a760(ActorUnkSTTGState_2);
    }
}

void ActorUnkSTTG::func_ov094_0216a928(void) {
    Sphere sphere;
    VecFx32 vec1, vec2;
    func_01ff916c(&mUnk_17C, mUnk_180, 0x400);

    VecFx32_Init(0, mUnk_17C + FX_F32_TO_FX32(0.6f), 0, &mUnk_154.center);

    MTX_MultVec33(&mUnk_154.center, &mUnk_130, &mUnk_154.center);

    if (this->func_ov094_0216aee8()) {
        this->func_ov094_0216a760(ActorUnkSTTGState_3);
        Sphere sphere(mPos.x + mUnk_154.center.x, mPos.y + mUnk_154.center.y, mPos.z + mUnk_154.center.z, mUnk_154.radius);
        data_027e09a8->func_ov000_02071b30(0x9C7A, &sphere.center, 0);
        return;
    }

    if (mUnk_184 != 0) {
        if (data_027e0d28->mUnk_B4 - mUnk_184 >= 0) {
            this->func_ov094_0216a760(ActorUnkSTTGState_3);
        }
        return;
    }

    func_ov026_021317dc(&vec1, 0);
    func_ov026_02131718(&vec2, 1);
    VEC_Subtract(&mUnk_170.vec, &vec2, &vec2);

    if (VEC_DotProduct(&vec2, &vec1) < 0) {
        mUnk_184 = data_027e0d28->mUnk_B4;
    }
}

void ActorUnkSTTG::func_ov094_0216aa78(void) {
    func_01ff916c(&mUnk_17C, -FX_F32_TO_FX32(1.1f), 0x400);

    VecFx32_Init(0, mUnk_17C + FX_F32_TO_FX32(0.6f), 0, &mUnk_154.center);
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

// non-matching (regalloc, some conditional mov, ldr order)
bool ActorUnkSTTG::func_ov094_0216ab34(void) {
    if (mUnk_108 >= 10) {
        return true;
    }

    if (mUnk_108 == 0) {
        unk16 var1[2];
        func_01fff698(var1, gpCourseManager->mUnk_10, &mPos);
        mUnk_F8 = var1[0];
        mUnk_FA = var1[1];
    }

    u16 var2[2] = {mUnk_F8, mUnk_FA};
    VecFx32 var3, var4;
    fx32 unkFC = mUnk_FC, unk100 = mUnk_100, unk104 = mUnk_104;
    func_ov026_02131860(var2, mUnk_FC, &var3, &var4);

    if (func_01ff9258(var3.x - mPos.x, var3.z - mPos.z) >= FX32_HALF) {
        func_ov026_02131860(var2, (unkFC + unk104) >> 1, &var3, &var4);
        fx32 tmp1 = func_01ff9258(var3.x - mPos.x, var3.z - mPos.z);
        func_ov026_02131860(var2, (unkFC + unk100) >> 1, &var3, &var4);
        fx32 tmp2 = func_01ff9258(var3.x - mPos.x, var3.z - mPos.z);

        if (tmp1 < tmp2) {
            mUnk_FC  = (unkFC + unk104) >> 1;
            mUnk_100 = unkFC;
        } else {
            tmp1     = tmp2;
            mUnk_FC  = (unkFC + unk100) >> 1;
            mUnk_104 = unkFC;
        }

        mUnk_108++;

        if (mUnk_108 < 10 && (tmp1 >= FX32_HALF)) {
            return false;
        }
    }

    mUnk_108 = 10;

    func_ov026_02131860(var2, mUnk_FC, &mUnk_170.vec, &var4);
    mAngle.angle_u = FX_Atan2Idx(var4.x, var4.z);

    VecFx32 vec;
    vec.y     = 0;
    vec.z     = mUnk_5C.mParams[2] * FX_F32_TO_FX32(0.3f) + FX_F32_TO_FX32(0.7f);
    u16 uvar5 = mAngle.angle_u;
    if (mUnk_5C.mInitialAngle != 0) {
        vec.z = -vec.z;
    }

    if ((uvar5 & 0x3FFF) == 0) {
        if ((uvar5 & 0x4000) != 0) {
            vec.x = 0;
        } else {
            vec.x = vec.z;
            vec.z = 0;
        }
    } else {
        if ((u32) uvar5 >= DEG_TO_ANG(180)) {
            uvar5 -= DEG_TO_ANG(180);
        }

        u32 angle = uvar5 - DEG_TO_ANG(90);
        if (uvar5 < DEG_TO_ANG(90)) {
            angle = uvar5 + DEG_TO_ANG(90);
        }

        vec.x = FX_MUL2(vec.z, SIN(angle));
        vec.z = FX_MUL2(vec.z, COS(angle));
    }

    VecFx32_Init(vec.x + mUnk_170.vec.x, vec.y + mUnk_170.vec.y, vec.z + mUnk_170.vec.z, &mPos);

    return true;
}

void ActorUnkSTTG::func_ov094_0216ada8() {
    Sphere sphere;
    VecFx32 vec;
    MtxFx33 mtx1, mtx2, mtx3;
    VecFx32_Init(0, FX32_ONE, 0, &vec);
    if (func_ov000_0205f7d4(&sphere.center, &vec, &mUnk_164.vec)) {
        func_ov000_0205f4fc(&sphere, &mtx1);
        MTX_RotX33_(&mtx2, SIN(mUnk_190), COS(mUnk_190));
        MTX_Concat33(&mtx2, &mtx1, &mtx1);
        MTX_RotY33_(&mtx3, SIN(mAngle.angle_s), COS(mAngle.angle_s));
        MTX_Concat33(&mtx3, &mtx1, &mUnk_130);
    } else {
        MtxFx33_InitIdentity(&mUnk_130);
    }

    mUnk_154.Init(0, mUnk_17C + 0x99A, 0, 0xC00);
    MTX_MultVec33(&mUnk_154.center, &mUnk_130, &mUnk_154.center);
}

void ActorUnkSTTG::func_ov094_0216aec0(VecFx32* vec, ActorUnkSTTG* actor) {
    VecFx32_Init(0, 0, FX32_ONE, vec);
    MTX_MultVec33(vec, &actor->mUnk_130, vec);
}

bool ActorUnkSTTG::func_ov094_0216aee8(void) {
    if (mUnk_192) {
        return false;
    }

    mUnk_3C = &mUnk_10C;

    if (mUnk_188.HasExpired()) {
        if (this->func_ov000_020989e0() != 0) {
            mUnk_192 = true;
            mUnk_188.Set(0, 5);

            unk32 tmp1, tmp2, tmp3, tmp4;
            switch (mUnk_5C.mParams[0]) {
                case 0:
                    tmp1 = 0x77;
                    tmp2 = 0x78;
                    tmp3 = 0x7E;
                    tmp4 = 0;
                    break;
                case 1:
                    tmp1 = 0x80;
                    tmp2 = 0x81;
                    tmp3 = 0x7D;
                    tmp4 = mUnk_48 + 2;
                    mUnk_48++;
                    if (mUnk_48 < 3) {
                        mUnk_192 = false;
                    }
                    break;
                case 2:
                    tmp1 = 0x7B;
                    tmp2 = 0x7C;
                    tmp3 = 0x7F;
                    tmp4 = 1;
                    break;
            }

            mUnk_18C.Set(0, 18);

            VecFx32 vec1, vec2, vec3, vec4, vec5;
            VecFx16 vec6;
            VecFx32_Init(0, 0, FX32_ONE, &vec1);
            MTX_MultVec33(&vec1, &mUnk_130, &vec1);

            VecFx32_Copy2VecFx16(&vec1, &vec6);

            this->func_ov094_0216b150(&vec2, this);
            VEC_MultAdd(0x4CD, &mUnk_164.vec, &vec2, &vec3);
            VEC_MultAdd(0x99A, &mUnk_164.vec, &vec2, &vec4);
            VEC_MultAdd(0xCCD, &mUnk_164.vec, &vec2, &vec5);

            if (mUnk_192) {
                data_027e0cec->func_ov000_0209feac(0x79, &vec4, 2, 0, 0);
                data_027e0cec->func_ov000_0209ff24(0x7A, &vec4, &vec6, 2);
                data_027e0cec->func_ov000_0209feac(tmp1, &vec3, 2, 0, 0);
                data_027e0cec->func_ov000_0209feac(tmp2, &vec3, 2, 0, 0);
            }

            data_027e0cec->func_ov000_0209feac(tmp3, &vec5, 2, 0, 0);
            ActorUnkSGMG::func_ov030_0214dc30(data_027e0d28, data_ov094_02175f78[mUnk_5C.mParams[0]], tmp4);

            return mUnk_192;
        }
    }
    return false;
}

void ActorUnkSTTG::func_ov094_0216b150(VecFx32* vec, ActorUnkSTTG* actor) {
    VecFx32_Init(actor->mUnk_130._10, actor->mUnk_130._11, actor->mUnk_130._12, vec);
    func_01ff93c0(vec, actor->mUnk_17C);
    VEC_Add(vec, &actor->mPos, vec);
}
