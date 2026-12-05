#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorItemDropper.hpp"
#include "Actor/ActorProfile.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "global.h"
#include "types.h"

enum ActorPotState_ {
    ActorPotState_0         = 0,
    ActorPotState_Held      = 1,
    ActorPotState_Thrown    = 2,
    ActorPotState_3         = 3,
    ActorPotState_4         = 4,
    ActorPotState_InTornado = 5,
    ActorPotState_6         = 6,
    ActorPotState_7         = 7,
    ActorPotState_Max,
};

class ActorPot : public ActorItemDropper {
public:
    /* 00 (base) */
    /* 110 */ ModelRender_ov000_020b198c mUnk_110;
    /* 120 */

    ActorPot();

    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 20 */ virtual void Update() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;
    /* 5C */ virtual void vfunc_5C(ActorState state) override;

    void func_ov031_020f0cf0();
    void func_ov031_020f0de8();
    void func_ov031_020f0df4();
    void func_ov031_020f0e00();
    void func_ov031_020f0e0c();
    void func_ov031_020f0e18();
    void func_ov031_020f0e24();
    void func_ov031_020f0e30();
    void func_ov031_020f0e3c();
    void func_ov031_020f0e48();
    void func_ov031_020f0e5c();
    void func_ov031_020f0e70();
    void func_ov031_020f0f44();
};

class ActorProfilePot : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfilePot();

    /* 0C */ virtual Actor* Create();

    static ActorProfilePot* GetProfile();
};
