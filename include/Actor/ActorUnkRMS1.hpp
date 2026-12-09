//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMS1_C4 : public Actor_C4 {
public:
    ActorUnkRMS1_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMS1 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMS1();

    /* 4C */ virtual ~ActorUnkRMS1() override;

    void func_ov065_02158f2c(void);
};

class ActorProfileUnkRMS1 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMS1();
    ~ActorProfileUnkRMS1();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMS1* GetProfile();
};
