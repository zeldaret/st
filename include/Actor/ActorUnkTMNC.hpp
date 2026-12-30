#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "ActorSpinut.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTMNC : public Actor {
public:
    /* 000 (base) */
    /* 094 */ ModelRender_ov000_020b1a1c mUnk_094;
    /* 0F4 */ Actor_Derived1_94 mUnk_0F4;
    /* 100 */

    ActorUnkTMNC();

    /* 20 */ virtual void Update() override;
    /* 2C */ virtual void vfunc_2C(unk32 param1) override;
};

class ActorProfileUnkTMNC : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkTMNC();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTMNC* GetProfile();
};
