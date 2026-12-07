#include "Actor/Actor_Derived1.hpp"
#include "Actor/ActorUnkTLKT.hpp"
#include "Course/CourseManager.hpp"
#include "Unknown/UnkStruct_027e09b8.hpp"
#include "flags.h"
#include "global.h"

void Actor_Derived1::func_ov000_020a8ae0(fx32 param1) {
    u32 posY = this->mVel.y;

    if (posY <= param1) {
        posY = param1;
    }

    this->mVel.y = posY;
}

Actor_Derived1::Actor_Derived1(ModelRender* param1, UnkStruct_ov000_020b31f0* param2) :
    mUnk_094(param2),
    mUnk_0A4(param1),
    mUnk_0B0(0),
    mUnk_0B4(-1),
    mUnk_0B8(0),
    mUnk_0BC(0),
    mUnk_0C0(0, 0, 0),
    mUnk_0CC(0),
    mUnk_0CE(0),
    mUnk_0D0(0),
    mUnk_0D4(0),
    mUnk_0D8(0),
    mUnk_0DA(0),
    mUnk_0DC(0x2AAB),
    mUnk_0DE(0xEAAB),
    mUnk_0E0(0x1555),
    mUnk_0E4(NULL),
    mUnk_0E8(0, 0),
    mUnk_104(this->mUnk_34->radius),
    mUnk_114(-1),
    mUnk_118(0x1000),
    mUnk_11C(0x019A) {
    this->mUnk_30          = &this->mUnk_104;
    this->mUnk_4A[0]       = 5;
    this->mUnk_44          = 0x1F;
    this->mUnk_094.mUnk_08 = 3;
    this->mUnk_38          = (Actor_38*) &this->mUnk_094;
    this->mUnk_0B0 |= 0x08;
}

Actor_Derived1::~Actor_Derived1() {}

bool Actor_Derived1::Init(unk32 param1) {
    if (this->mUnk_5C.mParams[2] == 0 && this->func_ov000_020a8dd0()) {
        this->Kill();
    }

    if (this->mUnk_0B0 & 8) {
        this->mUnk_0A4.mpModelRender->func_ov000_02057c38(6, 2);
        this->mUnk_0A4.mpModelRender->func_ov000_0209a7b8(this, Actor_Derived1::func_ov000_020a9804);
    }

    this->vfunc_54(param1);
    return 1;
}

void Actor_Derived1::vfunc_54(unk32 param1) {}

void Actor_Derived1::Setup() {
    ActorUnkTLKTnCLLT_Base::func_ov031_020e3ca4(this);
}

bool Actor_Derived1::func_ov000_020a8db0() {
    return gpCourseManager->func_ov000_02081e30(this->mUnk_5C.mUnk_1A[0], this->mUnk_5C.mUnk_18[0]);
}

bool Actor_Derived1::func_ov000_020a8dd0() {
    return gpCourseManager->func_ov000_02081e30(this->mUnk_5C.mUnk_1A[1], this->mUnk_5C.mUnk_18[1]);
}

// non-matching
void Actor_Derived1::func_ov000_020a8df0(RefStruct param1, unk32 param2) {
    if (!((u32) (((param2 + 8) - param2) / 2) < 2)) {
        this->mUnk_0B0 |= 2;
    } else {
        this->mUnk_0B0 &= ~2;
    }

    if (this->mRef != param1) {
        this->vfunc_B4();
        *(u32*) &this->mUnk_0BC = param1.Get32();
        this->mUnk_0C0.vec.x    = 0;
        this->mUnk_0C0.vec.y    = 0;
        this->mUnk_0C0.vec.z    = 0;
        this->mUnk_0B0 |= 1;
    }
}

void Actor_Derived1::vfunc_B4() {
    this->SetState(0);
}

// non-matching
void Actor_Derived1::func_ov000_020a8e9c(VecFx32* param1) {
    fx32 z = param1->x;
    fx32 y = param1->y;
    fx32 x = param1->z;

    this->mUnk_0C0.vec.x = x;
    this->mUnk_0C0.vec.y = y;
    this->mUnk_0C0.vec.z = x;
    this->mUnk_0BC.Reset();
}

void Actor_Derived1::vfunc_B0() {
    if (!data_027e09b8->func_01ffd420()) {
        ActorUnk_vfunc_B0 auStack_60;
        auStack_60.mpActor = this;
        auStack_60.mUnk_0C = this->mUnk_5C.mUnk_20;
        auStack_60.mUnk_14 = 0;
        auStack_60.mUnk_18 = -1;
        auStack_60.mUnk_1C = -1;
        auStack_60.mUnk_20 = 0;
        auStack_60.mUnk_21 = 0;
        auStack_60.mUnk_32 = 1;

        this->GetOffsetPos(&auStack_60.mUnk_34);
        this->mUnk_0B4 = data_027e09b8->func_ov000_02073470(&auStack_60, 0);
    }
}

bool Actor_Derived1::vfunc_88() {
    return 1;
}

bool Actor_Derived1::vfunc_8C() {
    return 1;
}

unk32 Actor_Derived1::vfunc_90() {
    return 0x7B;
}

void Actor_Derived1::vfunc_94() {
    this->mUnk_0A4.mUnk_08 = 0xF6;
}

void Actor_Derived1::vfunc_60() {
    if (!data_027e09b8->func_01ffd420()) {
        if (this->vfunc_64()) {
            this->vfunc_B0();
            this->func_ov000_020a9200();
            this->SetState(4);
        }
    }
}

bool Actor_Derived1::vfunc_64() {
    return GET_FLAG(this->mFlags, ActorFlag_Interacting);
}

bool Actor_Derived1::func_ov000_020a8ff4(VecFx32* param1) {}

void Actor_Derived1::vfunc_6C() {}

void Actor_Derived1::vfunc_68() {
    UNSET_FLAG(this->mFlags, ActorFlag_Interacting);
    this->func_ov000_020a9200();
    this->vfunc_AC();
    this->mUnk_0B0 &= ~0x01;
    this->mUnk_0B0 &= ~0x10;
}

unk32 Actor_Derived1::vfunc_7C(unk32 param1) {
    return 1;
}

s16 Actor_Derived1::vfunc_80(unk32 param1, unk32 param2, unk32 param3) {
    return -1;
}

unk32 Actor_Derived1::vfunc_84() {
    return 1;
}

// non-matching
void Actor_Derived1::func_ov000_020a91b8(VecFx32* param1, unk32 param2) {
    this->func_ov000_020a8e9c(param1);

    if (param2 != 0) {
        this->mUnk_0B0 |= 0x20;
    } else {
        this->mUnk_0B0 &= ~0x20;
    }

    this->SetState(7);
}

void Actor_Derived1::func_ov000_020a9200() {}

void Actor_Derived1::vfunc_70() {
    if (this->mState != 5) {
        this->SetState(4);
    }
}

void Actor_Derived1::vfunc_74() {}
void Actor_Derived1::vfunc_78() {}
bool Actor_Derived1::func_ov000_020a9248(unk32 param1) {}
bool Actor_Derived1::vfunc_5C(unk32 param1, unk32 param2) {}
void Actor_Derived1::vfunc_98(u32 param1) {}
void Actor_Derived1::func_ov000_020a94b0() {}
bool Actor_Derived1::vfunc_9C() {}

unk32 Actor_Derived1::vfunc_A0() {
    this->GetActorId();
    return 1;
}

void Actor_Derived1::vfunc_AC() {}
void Actor_Derived1::func_ov000_020a95d8() {}
void Actor_Derived1::vfunc_A4() {}

unk32 Actor_Derived1::vfunc_A8() {
    return 1;
}

void Actor_Derived1::func_ov000_020a9804(Actor* param1, G3d_RenderState* param2) {}
void Actor_Derived1::Update() {}

// non-matching
void Actor_Derived1::vfunc_24() {
    if (!data_027e09b8->func_ov000_020732dc(3) || !(this->mUnk_0B0 & 4)) {
        this->Update();
    }

    if (!(this->mUnk_0B0 & 0x200)) {
        this->mUnk_0B0 &= ~0x100;
    } else {
        this->mUnk_0B0 &= ~0x200;
    }
}

void Actor_Derived1::vfunc_2C(unk32 param1) {
    if (this->func_01fff5d0(param1, 0) == 0) {
        return;
    }

    this->vfunc_B8();
    this->mUnk_0A4.mpModelRender->func_01ffc6d4(this->mAngle, &this->mPos);
}

void Actor_Derived1::vfunc_B8() {
    this->func_ov017_020bf5c4(&this->mPos, 0x666, 0x666, 0x1F, 0);
}

bool Actor_Derived1::vfunc_14(Cylinder* param1) {}
void Actor_Derived1::func_ov000_020a9a20() {}
void Actor_Derived1::func_ov000_020a9a34() {}
void Actor_Derived1::func_ov000_020a9a50() {}
void Actor_Derived1::func_ov000_020a9a94() {}
void Actor_Derived1::func_ov000_020a9abc() {}
