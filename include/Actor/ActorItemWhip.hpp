//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "nitro/types.h"
#include "types.h"

class ActorUnkITWP_C4 : public Actor_C4 {
public:
    ActorUnkITWP_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, unk32 param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual void vfunc_08() override;
    /* 0C */ virtual void vfunc_0C(unk32 param1) override;
};

class ActorItemWhip : public Actor {
public:
    /* 00 (base) */
    /* 094 */ PAD(0x094, 0x0E8);
    /* 0E8 */ VecFx32 mUnk_0E8;
    /* 0F4 */ PAD(0x0F4, 0x154);
    /* 154 */ MtxFx33 mUnk_154;
    /* 178 */ PAD(0x178, 0x17F);
    /* 17F */ bool mUnk_17F;
    /* 180 */ PAD(0x180, 0x2BC);
    /* 2BC */

    ActorItemWhip();

    // overlay 31
    void func_ov031_020e64d8();
    void func_ov031_020e6548();
    void func_ov031_020e66ec();
    void func_ov031_020e6700();

    static void func_ov031_020e0f30(RefStruct ref);

    // overlay 105
    void func_ov105_02188ebc(void);
    void func_ov105_02188f08(void);
    void func_ov105_02188f64(void);
    void func_ov105_02188f78(void);
    void func_ov105_02188f88(void);
    void func_ov105_02188f98(void);
    void func_ov105_02189280(void);
    void func_ov105_02189284(void);
    void func_ov105_0218952c(void);
    void func_ov105_021897c0(void);
    void func_ov105_02189df0(void);
    void func_ov105_02189e2c(void);
    void func_ov105_02189e90(void);
    void func_ov105_02189ec4(void);
    void func_ov105_02189ef8(void);
    void func_ov105_02189f28(void);
    void func_ov105_02189f80(void);
    void func_ov105_02189fc8(void);
    void func_ov105_0218a010(void);
    void func_ov105_0218a044(void);
    void func_ov105_0218a078(void);
};

class ActorProfileItemWhip : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileItemWhip();

    /* 0C */ virtual Actor* Create();

    static ActorProfileItemWhip* GetProfile();
};
