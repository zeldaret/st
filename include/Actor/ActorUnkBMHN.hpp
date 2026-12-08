//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkBMHN_C4 : public Actor_C4 {
public:
    ActorUnkBMHN_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkBMHN : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkBMHN();

    /* 4C */ virtual ~ActorUnkBMHN() override;
};

class ActorProfileUnkBMHN : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkBMHN();
    ~ActorProfileUnkBMHN();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkBMHN* GetProfile();
};
