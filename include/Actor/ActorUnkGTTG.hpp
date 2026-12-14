//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkGTTG_C4 : public Actor_C4 {
public:
    ActorUnkGTTG_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkGTTG : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkGTTG();

    /* 4C */ virtual ~ActorUnkGTTG() override;

    void func_ov057_0213a8b8(void);
};

class ActorProfileUnkGTTG : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkGTTG();
    ~ActorProfileUnkGTTG();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkGTTG* GetProfile();
};
