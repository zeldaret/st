//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkLZET_C4 : public Actor_C4 {
public:
    ActorUnkLZET_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkLZET : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkLZET();

    /* 4C */ virtual ~ActorUnkLZET() override;
};

class ActorProfileUnkLZET : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkLZET();
    ~ActorProfileUnkLZET();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkLZET* GetProfile();
};
