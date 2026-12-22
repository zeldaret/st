#include "Actor/ActorUnkFBRD.hpp"

#include "Actor/ActorManager.hpp"
#include "Course/CourseManager.hpp"
#include "System/Random.hpp"
#include "System/SysNew.hpp"
#include "Unknown/UnkStruct_027e09a8.hpp"
#include "Unknown/UnkStruct_027e09c0.hpp"
#include "Unknown/UnkStruct_027e0ce0.hpp"
#include "Unknown/UnkStruct_027e0d34.hpp"

extern VecFx32 data_027e07d4;
extern unk32 data_027e0d48;

class UnkStruct_ov058_02156fb0 {
public:
    /* 00 */ bool mUnk_00;
    /* 01 */ PAD(0x01, 0x38);
    /* 38 */ ActorUnkFBRD** mUnk_38;
};

extern UnkStruct_ov058_02156fb0 data_ov058_02156fb0;

static ActorUnkFBRD* data_ov058_02156fd0[7] = {};

const static VecFx32Cpp data_ov058_0215513c(0xA66, 0, 0);
static G3d_AnimTag data_ov058_02155148[2] = {
    {.index = 0, .name = "fly"},
    {.index = 1, .name = "wait"},
};
static PTMF<ActorUnkFBRD> data_ov058_021551c8[ActorUnkFBRDState_Max][2] = {
    {
        &ActorUnkFBRD::func_ov058_021496e4,
        &ActorUnkFBRD::func_ov058_021498b4,
    }, // ActorUnkFBRDState_0
    {
        &ActorUnkFBRD::func_ov058_02149bcc,
        &ActorUnkFBRD::func_ov058_02149c5c,
    }, // ActorUnkFBRDState_1
    {
        &ActorUnkFBRD::func_ov058_02149d84,
        &ActorUnkFBRD::func_ov058_02149d98,
    }, // ActorUnkFBRDState_2
    {
        &ActorUnkFBRD::func_ov058_0214a36c,
        &ActorUnkFBRD::func_ov058_0214a384,
    } // ActorUnkFBRDState_3
};

DECL_PROFILE(ActorProfileUnkFBRD);

Actor* ActorProfileUnkFBRD::Create() {
    return new(HeapIndex_Actor) ActorUnkFBRD();
}

ActorProfileUnkFBRD::ActorProfileUnkFBRD() :
    ActorProfile_Derived1(ActorId_FBRD, ActorId_TBRD) {
    this->mUnk_04.Init(FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(2.0f));
}

bool ActorUnkFBRD_1CC::vfunc_04(RefStruct param1, unk32 param2, unk32 param3, unk32* param4) {
    this->Actor_9C::vfunc_04(param1, param2, param3, param4);
    return false;
}

ActorUnkFBRD_1F8::ActorUnkFBRD_1F8(ActorUnkFBRD* actor) :
    mUnk_04(actor),
    mUnk_08(false),
    mUnk_09(false) {}

bool ActorUnkFBRD_1F8::vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) {
    u32 value = param1->mUnk_04->mUnk_24[param1->mUnk_00->mUnk_06];
    if ((value >> 0x5 & 0x3) == 0x2) {
        this->mUnk_08 = true;
        return true;
    }

    if (param1->mUnk_08.y <= FX_F32_TO_FX32(0.0f) && !(value >> 0x7 & 0x3)) {
        return true;
    }

    return false;
}

// non-matching
bool ActorUnkFBRD_1F8::vfunc_10(RefStruct param1, unk32 param2) {}

ActorUnkFBRD::ActorUnkFBRD() :
    mUnk_094(NNS_G3dGetMdl(GET_PROFILE(ActorProfileUnkFBRD)->vfunc_04()->mUnk_50)),
    mUnk_100(&this->mUnk_094, GET_PROFILE(ActorProfileUnkFBRD)->vfunc_04()),
    mUnk_1CC(this),
    mUnk_244(0x0),
    mUnk_248(0x0),
    mUnk_24C(0x0),
    mUnk_250(DEG_TO_ANG(0)),
    mUnk_252(0x0),
    mUnk_254(0x0),
    mUnk_256(false),
    mUnk_257(false) {
    this->Actor::func_ov000_0209862c(0x0);
    UNSET_FLAG(this->mFlags, ActorFlag_9);
    this->mUnk_1CC.mUnk_1EC.mUnk_08 = 0x1;
    this->mUnk_38                   = (Actor_38*) &this->mUnk_1CC.mUnk_1EC;
    _MI_CpuFill(0x0, &this->mUnk_1CC.mUnk_208, ARRAY_LEN(this->mUnk_1CC.mUnk_208));
}

// non-matching
ActorUnkFBRD::~ActorUnkFBRD() {
    for (ActorUnkFBRD** bird_ptr = data_ov058_02156fd0; bird_ptr != data_ov058_02156fb0.mUnk_38; ++bird_ptr) {
        if (*bird_ptr == this) {
            --data_ov058_02156fb0.mUnk_38;

            for (ActorUnkFBRD** remaining_bird = bird_ptr; remaining_bird != data_ov058_02156fb0.mUnk_38; ++remaining_bird) {
                *remaining_bird = *(remaining_bird + 1);
            }

            --this->mUnk_1CC.mUnk_204->mUnk_254;
            break;
        }
    }
}

// non-matching
bool ActorUnkFBRD::Init(unk32 param1) {
    if (param1 == NULL) {
        this->SetState(ActorUnkFBRDState_3);
    } else {
        this->mUnk_44           = 0x1F;
        this->mUnk_1CC.mUnk_204 = (ActorUnkFBRD_204*) param1;

        u32 birds_number = data_ov058_02156fb0.mUnk_38 - data_ov058_02156fd0;
        if (birds_number >= 9) {
            return false;
        }

        if (data_ov058_02156fb0.mUnk_38 != NULL) {
            *data_ov058_02156fb0.mUnk_38 = this;
        }

        ++data_ov058_02156fb0.mUnk_38;
        this->SetState(ActorUnkFBRDState_0);
        ++this->mUnk_1CC.mUnk_204->mUnk_254;
    }

    return true;
}

void ActorUnkFBRD::Setup() {
    if (data_027e0d48 != 0x0) {
        return;
    }

    ActorParams sp08;
    RefStruct sp00;

    sp08.mUnk_28 = 0;
    sp08.func_ov000_020975f8();
    sp08.func_ov000_020975f8();

    Actor::func_ov000_020973f4(&sp00, &data_ov000_020b539c_eur, ActorId_FBSC, &sp08, 0x0);
}

void ActorUnkFBRD::SetState(ActorState state) {
    CALL_PTMF(data_ov058_021551c8[state][0]);
    this->mState = state;
}

void ActorUnkFBRD::func_ov058_02149354() {
    CALL_PTMF(data_ov058_021551c8[this->mState][1]);
}

bool ActorUnkFBRD::func_ov058_0214938c() {
    this->mUnk_3C = &this->mUnk_1CC;
    this->Actor::func_ov000_020989e0();

    if (this->mUnk_1CC.mUnk_08 & 0x3FFFF) {
        RefStruct ref = this->mUnk_1CC.mUnk_0C;

        if (ref.common.unk_00 == 0x102) {
            this->mUnk_1CC.mUnk_238.CopyOut(this->Actor::func_ov000_0209853c(PlayerType_Link));
            return true;
        }

        if (ref.common.type != 0) {
            Actor* actor = gpActorManager->func_01fff3b4(ref);
            if (actor != NULL) {
                this->mUnk_1CC.mUnk_238.CopyOut(&actor->mPos);
                return true;
            }
        } else if ((s32) ref.common.unk_00 == 0x100 || ref.common.unk_00 == 0x101) {
            VecFx32* vec = data_027e0ce0->func_01fff168(PlayerType_Link);
            return !(vec->x == data_027e07d4.x && vec->y == data_027e07d4.y && vec->z == data_027e07d4.z);
        }
    }

    return false;
}

bool ActorUnkFBRD::func_ov058_021494c0() {
    if (this->func_ov058_0214938c() == true) {
        return true;
    }

    VecFx32* vec = data_027e09a8->func_ov000_02071f38(&this->mPos, 0x4000);
    if (vec == NULL) {
        return false;
    }

    this->mUnk_1CC.mUnk_238.CopyOut(vec);
    return true;
}

void ActorUnkFBRD::func_ov058_0214951c(VecFx32* vec) {
    MtxFx43 sp04;
    data_027e0d34->func_ov031_020d96f4(&sp04);
    MtxFx43_func_01ff8988(&sp04, &sp04, data_ov058_0215513c.vec.x, data_ov058_0215513c.vec.y, data_ov058_0215513c.vec.z);
    *vec = *(VecFx32*) &sp04.values[9];
}

void ActorUnkFBRD::func_ov058_02149574(MtxFx33* param1) {
    MtxFx33 sp00;
    MTX_RotX33_(param1, SIN(this->mUnk_250.angle_u), COS(this->mUnk_250.angle_u));
    MTX_RotY33_(&sp00, SIN(this->mAngle.angle_u), COS(this->mAngle.angle_u));
    MTX_Concat33(param1, &sp00, param1);
}

void ActorUnkFBRD::func_ov058_021495fc() {
    UnkStruct_ov031_020e5d18_00 stack;
    stack.mUnk_00.Reset();
    stack.func_01ffe6c4(this->mRef, &this->mPos, &this->mPrevPos, (s16) this->mUnk_44, &this->mPos, &this->mUnk_1CC.mUnk_1F8);

    data_027e09c0->func_ov000_0207dc88(&stack, this->mUnk_38);

    Sphere sp0C(FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.4f));
    Actor::func_ov000_0207e294(&stack, &sp0C);
}

void ActorUnkFBRD::vfunc_24() {
    this->Update();
}

void ActorUnkFBRD::Update() {
    this->UpdatePrevPos();

    if (this->mUnk_100.vfunc_30() != -0x1) {
        this->mUnk_100.vfunc_34();
    }

    this->func_ov058_02149354();
}

void ActorUnkFBRD::func_ov058_021496e4() {
    this->mUnk_100.vfunc_1C(data_ov058_02155148[1], 0x1000, 0x19A, 0x0);
    fx32 random                        = gRandom.Next32(this->mUnk_100.vfunc_28()->mUnk_10 - FX_F32_TO_FX32(1.0f));
    this->mUnk_100.vfunc_28()->mUnk_08 = random & ~0xFFF;

    this->mUnk_248 = gRandom.Next32(91) + 0x3C;
    this->mUnk_24C = gRandom.Next32(3) + 1;
    this->mUnk_1CC.mUnk_22C.CopyOut(&this->mPos);
    this->mUnk_254 = 0;
    this->mUnk_256 = false;
    this->mUnk_252 = this->mAngle.angle_s;

    VecFx32Cpp sp18 = this->mPos;
    sp18.vec.y += FX_F32_TO_FX32(1.0f);
    this->mPos.y = gpCourseManager->mpMapMgr->vfunc_28(&sp18.vec, 0x1, 0x0) + FX_F32_TO_FX32(0.19f);
}

// non-matching
void ActorUnkFBRD::func_ov058_021498b4() {
    if (this->mUnk_248 > 0x0) {
        --this->mUnk_248;
    }

    if (this->mUnk_248 == 0x0) {
        this->mUnk_254 += 0x160B;
        if ((u16) this->mUnk_254 >= 0x8000) {
            if (func_01ff9258(this->mPos.x - this->mUnk_1CC.mUnk_22C.vec.x, this->mPos.z - this->mUnk_1CC.mUnk_22C.vec.z) <
                0xB33) {
                u16 unkvalue   = (u16) gRandom.Next32(0x20B6);
                this->mUnk_252 = this->mAngle.angle_s + (s16) 0xFFFFEFA5 + unkvalue;
            } else {
                this->mUnk_252 = func_02016958(&this->mPos, &this->mUnk_1CC.mUnk_22C.vec);
            }

            this->mUnk_254 = 0x0;
            --this->mUnk_24C;
        }

        func_01ff930c(&this->mAngle.angle_s, this->mUnk_252.angle_s, 0xE39);

        this->mPos.x = ROUND_FX32(SIN(this->mAngle.angle_u) * 0xCD);
        this->mPos.z = ROUND_FX32(COS(this->mAngle.angle_u) * 0xCD);

        VecFx32Cpp sp14 = this->mPos;
        sp14.vec.y += FX_F32_TO_FX32(1.0f);

        fx32 val     = ROUND_FX32(SIN(this->mUnk_254) * 0x666);
        this->mPos.y = gpCourseManager->mpMapMgr->vfunc_28(&sp14.vec, 0x2, 0x0) + val + 0x30A;

        if (this->mUnk_24C <= 0x0) {
            this->mUnk_248 = gRandom.Next32(0x5B) + 0x3C;
            this->mUnk_24C = gRandom.Next32(3) + 1;
        }
    }

    this->func_ov058_021495fc();
    if (this->func_ov058_021494c0()) {
        this->SetState(ActorUnkFBRDState_1);
    } else if (this->mUnk_1CC.mUnk_1F8.mUnk_08) {
        this->mPos.y = this->mPrevPos.y;
        this->mUnk_1CC.mUnk_238.CopyOut(&this->mPrevPos);
        this->SetState(ActorUnkFBRDState_1);
    }

    Cylinder sp0;
    VecFx32_Copy(&this->mPos, &sp0.center);
    sp0.radius = 0x59A;
    sp0.height = 0x800;
    data_027e09c0->func_ov000_0207de98(this->mRef, &sp0, this->mUnk_38);
}

void ActorUnkFBRD::func_ov058_02149bcc() {
    this->mUnk_100.vfunc_1C(data_ov058_02155148[0], 0x1000, 0x19A, 0x0);
    VecFx32_Init(FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), &this->mVel);
    data_027e09a8->func_ov000_02071b30(0x9910, &this->mPos, 0x0);
}

// non-matching
void ActorUnkFBRD::func_ov058_02149c5c() {
    UnkStruct_ov031_020e5d18_00 stack;
    stack.mUnk_00.Reset();
    stack.func_01ffe6c4(this->mRef, &this->mPos, &this->mPrevPos, (s16) this->mUnk_44, &this->mPos, NULL);

    Sphere sp00;
    sp00.Init(FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.0f), FX_F32_TO_FX32(0.4f));
    Actor::func_ov000_0207e294(&stack, &sp00);

    func_01ff9318(&this->mAngle, func_02016958(&this->mUnk_1CC.mUnk_238, &this->mPos), 0x280);

    this->mVel.x = ROUND_FX32(SIN(this->mAngle.angle_u) * 0x266);
    this->mVel.z = ROUND_FX32(COS(this->mAngle.angle_u) * 0x266);
    func_01ff9218(&this->mVel.y, FX_F32_TO_FX32(0.2f), FX_F32_TO_FX32(0.2f));
    this->mUnk_250 = FX_Atan2Idx(-(this->mVel.y / 4), 0x266);

    this->ApplyVelocity();

    if (!this->func_ov017_020beeec(0x1800)) {
        UNSET_FLAG(this->mFlags, ActorFlag_Alive);
    }
}

void ActorUnkFBRD::func_ov058_02149d84() {
    this->mUnk_244 = 0x0;
    this->mUnk_248 = 0x3C;
}

// non-matching
void ActorUnkFBRD::func_ov058_02149d98() {
    this->func_ov058_021495fc();

    switch (this->mUnk_244) {
        case 0x0: {
            s16 sp1A;
            func_ov000_020986b4(&sp1A, this, 0x0);
            unk32 value = func_01ff930c(&this->mAngle.angle_s, sp1A, 0xE39);
            this->mUnk_254 += 0x160B;

            if ((u16) this->mUnk_254 >= 0x8000) {
                if (value != 0x0) {
                    this->mUnk_244 = 0x1;
                    this->mUnk_100.vfunc_1C(data_ov058_02155148[0], 0x1000, 0x19A, 0x0);
                }
                this->mUnk_254 = 0x0;
            }
            break;
        }

        case 0x01: {
            fx32 oldVelY = this->mVel.y;
            this->Actor::func_ov000_02098838();
            if (oldVelY > 0x0 && this->mVel.y <= 0x0) {
                unk32 val = func_01ff9258(this->mVel.x, this->mVel.y);
                FX_Div(
                    func_01ff9258(this->mUnk_1CC.mUnk_238.vec.x - this->mPos.x, this->mUnk_1CC.mUnk_238.vec.z - this->mPos.z),
                    val);
            }

            this->ApplyVelocity();
            break;
        }

        case 0x02:
            break;

        case 0x03:
            this->Actor::func_ov000_02098838();
            this->ApplyVelocity();
            break;

        default:
            break;
    }

    Cylinder sp0;
    VecFx32_Copy(&this->mPos, &sp0.center);
    sp0.radius = 0x59A;
    sp0.height = 0x800;
    data_027e09c0->func_ov000_0207de98(this->mRef, &sp0, this->mUnk_38);
}

void ActorUnkFBRD::func_ov058_0214a36c() {
    UNSET_FLAG(this->mFlags, ActorFlag_Visible);
    this->mUnk_244 = 0x4;
}

void ActorUnkFBRD::func_ov058_0214a384() {}
// non-matching
void ActorUnkFBRD::vfunc_2C(unk32 param1) {}

void ActorUnkFBRD::func_ov058_0214a7e0() {
    if (this->mState == ActorUnkFBRDState_0 && this->Actor::func_ov000_0209867c(0x0) < 0x5000) {
        this->mUnk_256 = data_ov058_02156fb0.mUnk_00;
        this->SetState(ActorUnkFBRDState_2);
        return;
    }

    if (this->mState == ActorUnkFBRDState_2 && this->mUnk_244 == 0x2) {
        this->mUnk_257 = true;
    }
}
// non-matching
void ActorUnkFBRD::func_ov058_0214a840() {
    ActorUnkFBRD** last_bird = data_ov058_02156fb0.mUnk_38;
    for (ActorUnkFBRD** bird_ptr = data_ov058_02156fd0; bird_ptr != last_bird; ++bird_ptr) {
        ActorUnkFBRD* bird = *bird_ptr;
        if (bird != NULL && bird->mState == ActorUnkFBRDState_2 && bird->mUnk_244 == 0x2) {
            data_ov058_02156fb0.mUnk_00 = true;
        }
    }

    for (ActorUnkFBRD** bird_ptr = data_ov058_02156fd0; bird_ptr != last_bird; ++bird_ptr) {
        ActorUnkFBRD* bird = *bird_ptr;
        if (bird != NULL) {
            bird->func_ov058_0214a7e0();
        }
        last_bird = data_ov058_02156fb0.mUnk_38;
    }

    data_ov058_02156fb0.mUnk_00 = false;
}

void ActorUnkFBRD::func_ov058_0214a8d0() {
    data_ov058_02156fb0.mUnk_00 = false;
}

// non-matching
bool ActorUnkFBRD::func_ov058_0214a8e4() {
    for (ActorUnkFBRD** bird_ptr = data_ov058_02156fd0; bird_ptr != data_ov058_02156fb0.mUnk_38; ++bird_ptr) {
        ActorUnkFBRD* bird = *bird_ptr;
        if (bird != NULL) {
            if (bird->mState == ActorUnkFBRDState_2) {
                return true;
            }
            if (bird->mState == ActorUnkFBRDState_0 && bird->Actor::func_ov000_0209867c(0x0) < 0x5000) {
                return true;
            }
        }
    }

    return false;
}
