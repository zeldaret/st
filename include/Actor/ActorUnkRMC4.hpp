//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMC4_C4 : public Actor_C4 {
public:
    ActorUnkRMC4_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMC4 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMC4();

    /* 4C */ virtual ~ActorUnkRMC4() override;

    void func_ov060_0215e680(void);
    void func_ov060_0215e684(void);
};

class ActorProfileUnkRMC4 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMC4();
    ~ActorProfileUnkRMC4();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMC4* GetProfile();
};
