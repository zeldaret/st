//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRML1_C4 : public Actor_C4 {
public:
    ActorUnkRML1_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRML1 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRML1();

    /* 4C */ virtual ~ActorUnkRML1() override;

    void func_ov062_0215806c(void);
};

class ActorProfileUnkRML1 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRML1();
    ~ActorProfileUnkRML1();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRML1* GetProfile();
};
