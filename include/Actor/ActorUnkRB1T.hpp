//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "Actor/ActorSpinut.hpp"
#include "Actor/Actor_Derived1.hpp"
#include "Unknown/UnkStruct_ov000_020b31a8.hpp"
#include "global.h"
#include "nns/g3d/sbc.h"
#include "types.h"

class ActorUnkZSRS_120;

class ActorUnkRB1T_C4 : public Actor_C4 {
public:
    ActorUnkRB1T_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRB1T : public Actor_Derived1 {
public:
    /* 000 (base) */
    /* 120 */ ActorUnkZSRS_120* mUnk_120;
    /* 124 */ PAD(0x124, 0x20C);
    /* 20C */ ModelRender mUnk_20C; // actually a derived class of a derived class
    /* 26C */ PAD(0x26C, 0x280);
    /* 280 */ unk32 mUnk_280;
    /* 284 */ PAD(0x284, 0x300);
    /* 300 */ ActorSpinut_1BC mUnk_300;
    /* 340 */ PAD(0x340, 0x36C);
    /* 36C */ unk8 mUnk_36C;
    /* 36D */ unk8 mUnk_36D;
    /* 36E */ unk8 mUnk_36E;
    /* 36F */ unk8 mUnk_36F;
    /* 370 */ unk8 mUnk_370;
    /* 371 */ unk8 mUnk_371;
    /* 372 */ unk8 mUnk_372;
    /* 373 */ unk8 mUnk_373;
    /* 374 */ unk8 mUnk_374;
    /* 375 */ unk8 mUnk_375;
    /* 376 */ unk8 mUnk_376;
    /* 377 */ unk8 mUnk_377;

    ActorUnkRB1T();

    /* 4C */ virtual ~ActorUnkRB1T() override;
    /* 58 */ virtual void SetState(ActorState param1);

    void func_ov026_0211e3cc(void);
    bool func_ov026_0211e3e0(unk32 param1);
    void func_ov026_0211e4c8(void);
    void func_ov026_0211e554(void);
    unk32 func_ov026_0211e6cc(void);
    void func_ov026_0211e6e4(void);
    void func_ov026_0211e6f0(void);
    void func_ov026_0211e748(void);
    void func_ov026_0211e840(void);
    void func_ov026_0211e8a8(void);
    void func_ov026_0211e8ec(void);
    void func_ov026_0211ec2c(void);
    void func_ov026_0211ee58(void);
    void func_ov026_0211eeb0(void);
    void func_ov026_0211eeb8(void);
    void func_ov026_0211efe0(void);
    void func_ov026_0211f040(void);
    void func_ov026_0211f060(void);
    void func_ov026_0211f0ac(void);
    void func_ov026_0211f0d0(void);
    void func_ov026_0211f140(void);
    void func_ov026_0211f1a0(void);
    void func_ov026_0211f20c(void);
    void func_ov026_0211f28c(void);
    void func_ov026_0211f2f0(void);
    void func_ov026_0211f394(void);
    void func_ov026_0211f3e8(void);
    void func_ov026_0211f430(void);
    void func_ov026_0211f470(void);
    void func_ov026_0211f538(void);
    void func_ov026_0211f658(void);
    void func_ov026_0211f8e4(void);
    void func_ov026_0211f910(void);
    void func_ov026_0211f91c(void);
    void func_ov026_0211fbcc(void);
    void func_ov026_0211fbf8(void);
    void func_ov026_0211ff28(void);
    void func_ov026_021202d4(void);
    void func_ov026_02120340(void);
    void func_ov026_0212037c(void);
    void func_ov026_021203a8(void);
    void func_ov026_021203c0(void);
    void func_ov026_021203d8(void);
    void func_ov026_02120414(void);
    void func_ov026_0212043c(void);
    void func_ov026_02120470(void);
    void func_ov026_0212049c(void);
    void func_ov026_0212052c(void);
    void func_ov026_02120744(void);
    void func_ov026_021207e0(void);
    void func_ov026_02120874(void);
    static void func_ov026_021208a0(Actor* param1, G3d_RenderState* param2);
    void func_ov026_02120954(void);
    void func_ov026_02120974(void);
    void func_ov026_021209d8(void);
    void func_ov026_02120a10(void);
};

class ActorProfileUnkRB1T : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRB1T();
    ~ActorProfileUnkRB1T();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRB1T* GetProfile();
};
