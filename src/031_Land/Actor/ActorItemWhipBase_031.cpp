#include "Actor/ActorItemWhip.hpp"
#include "CommonFuncs.hpp"
#include "Course/CourseManager.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0cec.hpp"
#include "nitro/fx.h"
#include "nitro/fx/consts.h"

static const char data_ov031_02110b70[16] = "whiptop";
static const char data_ov031_02110b80[16] = "whiptop_open";

ActorItemWhipBase::ActorItemWhipBase() :
    mUnk_180(data_027e0ce0->mUnk_1C->func_ov000_0208ed30(0x00, 0x01, data_ov031_02110b70), true),
    mUnk_18C(0x0A, GX_TEXFMT_PLTT4, GX_TEXSIZE_S8, GX_TEXSIZE_T8),
    mUnk_1D0(FX32_ONE, FX32_ONE, FX32_ONE, FX32_ONE) {}

bool ActorItemWhipBase::Init(unk32 param1) {
    void* temp_r4;
    void* var_r5;

    this->mUnk_178 = &this->mUnk_1C8;
    this->Actor_Derived3::Init(param1);

    for (Actor_Derived3_94_Entry* var_r5 = this->mUnk_94.mUnk_00;
         var_r5 != &this->mUnk_94.mUnk_00[ARRAY_LEN(this->mUnk_94.mUnk_00)]; var_r5++) {
        this->mUnk_18C.func_ov031_020f5b7c(var_r5);
    }

    return true;
}

void ActorItemWhipBase::Update() {
    this->vfunc_54();
}

void ActorItemWhipBase::func_ov031_020f419c() {
    this->mUnk_180.vfunc_08(data_027e0ce0->mUnk_1C->func_ov000_0208ed30(0x00, 0x01, data_ov031_02110b70));
}

void ActorItemWhipBase::func_ov031_020f41e0() {
    this->mUnk_180.vfunc_08(data_027e0ce0->mUnk_1C->func_ov000_0208ed30(0x00, 0x01, data_ov031_02110b80));
}

bool ActorItemWhipBase_1C8::vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) {
#pragma unused(param2)
    return ((param1->mUnk_04->mUnk_24[param1->mUnk_00->mUnk_06] >> 0x1B) & 0x01) != 0x01;
}

bool ActorItemWhipBase_1C8::vfunc_0C(RefStruct ref, UnkStruct_ov031_020e54d4* param2, const VecFx32* param3,
                                     const VecFx32* param4) {
#pragma unused(ref, param3, param4)
    return ((param2->mUnk_08 >> 0x1B) & 0x01) != 0x01;
}

void ActorItemWhipBase::vfunc_2C(unk32 param1) {
#pragma unused(param1)
    this->mUnk_18C.func_ov031_020f5b94();
    this->func_ov031_020f4320();
}

void ActorItemWhipBase::func_ov031_020f4284() {
    Sphere spC;
    VecFx32 sp0;
    fx32 temp_r7;
    fx32 temp_r6;
    fx32 temp_r5;

    sp0 = this->mUnk_130;

    temp_r5 = this->mUnk_154._22;
    temp_r6 = this->mUnk_154._21;
    temp_r7 = this->mUnk_154._20;

    if (this->mUnk_17F) {
        sp0.y = 0;
    }

    if (!VecFx32_TryNormalize(&sp0)) {
        sp0.x = temp_r7;
        sp0.y = temp_r6;
        sp0.z = temp_r5;
    }

    this->func_ov031_020f4538(&spC);

    fx32 var_r2 = FX32_HALF;
    if (this->mUnk_94.mUnk_68 < FX_F32_TO_FX32(0.1f)) {
        var_r2 = FX_F32_TO_FX32(0.1f);
    }

    func_ov000_0205f298(&this->mUnk_1D0, &spC, var_r2);
    func_ov000_0205f478(&this->mUnk_1D0);
    func_ov000_0205f4fc(&this->mUnk_1D0, &this->mUnk_154);
}

void ActorItemWhipBase::func_ov031_020f4320() {
    MtxFx33 sp24;
    MtxFx33 sp0;
    s32 temp_r1;

    func_ov031_020f4284();
    MTX_RotZ33_(&sp0, SIN(this->mUnk_17C), COS(this->mUnk_17C));
    MTX_Concat33(&sp0, &this->mUnk_154, &sp24);
    this->mUnk_180.vfunc_14(&sp24, &this->mUnk_94.mUnk_00[7].mVec);
}

void ActorItemWhipBase::func_ov031_020f439c(VecFx32* param1, VecFx16* param2, u32 param3) {
    data_027e0cec->func_ov000_0209ff24(0x924, param1, param2, 0x02);
    data_027e0cec->func_ov000_0209ff24(0x925, param1, param2, 0x02);
    data_027e0cec->func_ov000_0209ff24(0x926, param1, param2, 0x02);
    data_027e09a8->func_ov000_02071b30(param3, param1, 0x00);
}

void ActorItemWhipBase::func_ov031_020f442c(const VecFx32* param1) {
    VecFx32 sp24;
    VecFx32 sp18;
    struct {
        unk32 unk_00[2];
        VecFx16 unk_08;
    } sp8;
    VecFx16 sp0;
    s32 temp_r1;
    s32 temp_r4;
    s32 var_r5;

    sp24 = *param1;
    sp24.y += -FX_F32_TO_FX32(0.1f);

    temp_r4 = gpCourseManager->mpMapMgr->vfunc_28(&sp24, 0x01, 0x00);
    sp18.x  = sp24.x;
    sp18.y  = temp_r4;
    sp18.z  = sp24.z;

    sp0.x = 0;
    sp0.y = 0x1000;
    sp0.z = 0;

    var_r5 = -0x666;

    if (func_01ffe8e0(&sp8, &sp18, 0x00) != 0) {
        sp0.x = sp8.unk_08.x;
        sp0.y = sp8.unk_08.y;
        sp0.z = sp8.unk_08.z;
    }

    if (sp0.y != 0x1000) {
        var_r5 = -0x800;
    }

    temp_r1 = param1->y - temp_r4;
    if (temp_r1 >= var_r5 && temp_r1 <= 0x666) {
        ActorItemWhipBase::func_ov031_020f439c(&sp18, &sp0, 0x8D77);
    }
}

void ActorItemWhipBase::func_ov031_020f4538(Sphere* param1) {
    MtxFx33 sp30;
    MtxFx43 sp0;

    s32 temp_r4;
    s32 temp_r5;
    s32 temp_r6;

    temp_r6 = this->mUnk_154._02;
    temp_r5 = this->mUnk_154._01;
    temp_r4 = this->mUnk_154._00;

    sp30._20 = this->mUnk_130.x;
    sp30._21 = this->mUnk_130.y;
    sp30._22 = this->mUnk_130.z;

    VecFx32_TryNormalize((VecFx32*) &sp30._20);

    sp30._10 = 0;
    sp30._11 = 0x1000;
    sp30._12 = 0;

    if (sp30._10 == sp30._20 && sp30._11 == sp30._21 && sp30._12 == sp30._22) {
        sp30._00 = temp_r4;
        sp30._01 = temp_r5;
        sp30._02 = temp_r6;
    } else {
        VEC_CrossProduct((VecFx32*) &sp30._10, (VecFx32*) &sp30._20, (VecFx32*) &sp30._00);
    }

    VEC_CrossProduct((VecFx32*) &sp30._20, (VecFx32*) &sp30._00, (VecFx32*) &sp30._10);

    sp0._00 = sp30._00;
    sp0._01 = sp30._01;
    sp0._02 = sp30._02;

    sp0._10 = sp30._10;
    sp0._11 = sp30._11;
    sp0._12 = sp30._12;

    sp0._20 = sp30._20;
    sp0._21 = sp30._21;
    sp0._22 = sp30._22;

    sp0._30 = 0;
    sp0._31 = 0;
    sp0._32 = 0;

    func_ov000_0205f8e8(param1, (MtxFx33*) &sp0);
}
