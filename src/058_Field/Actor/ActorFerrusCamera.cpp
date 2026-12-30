#include "Actor/ActorFerrusCamera.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"

DECL_PROFILE(ActorProfileFerrusCamera);

Actor* ActorProfileFerrusCamera::Create() {
    return new(HeapIndex_Actor) ActorFerrusCamera();
}

ActorProfileFerrusCamera::ActorProfileFerrusCamera() :
    ActorProfile_Derived1(ActorId_FerrusCamera) {
    this->mUnk_04.Init(FX_F32_TO_FX32(0.4f));
}

ActorFerrusCamera::ActorFerrusCamera() :
    mUnk_094(NNS_G3dGetMdl(GET_PROFILE(ActorProfileFerrusCamera)->vfunc_04()->mUnk_50)) {
    this->Actor::func_ov000_0209862c(0x0);
    this->mUnk_38 = (Actor_38*) &this->mUnk_0F4;
}

void ActorFerrusCamera::Update() {
    if (!this->Actor::func_ov017_020beeec(0x4000)) {
        return;
    }

    if (!GET_FLAG(this->mFlags, ActorFlag_Alive)) {
        return;
    }

    VecFx32Cpp sp14(this->mPos);
    Cylinder sp0;
    sp14.CopyIn(&sp0.center);
    sp0.radius = FX_F32_TO_FX32(0.4f);
    sp0.height = FX_F32_TO_FX32(1.0f);
    data_027e09c0->func_ov000_0207de98(this->mRef, &sp0, this->mUnk_38);
}

void ActorFerrusCamera::vfunc_2C(unk32 param1) {
    if (!this->Actor::func_01fff5d0(param1, 0x0)) {
        return;
    }

    this->mUnk_094.func_01ffc6d4(this->mAngle, &this->mPos);
    VecFx32Cpp sp(this->mPos.x, this->mPos.y + 0x80, this->mPos.z);
    this->Actor::func_ov017_020bf5c4(&sp.vec, 0x666, 0x666, 0x1F, 0x0);
}
