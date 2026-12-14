//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkEFW2_C4 : public Actor_C4 {
public:
    ActorUnkEFW2_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkEFW2 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkEFW2();

    /* 4C */ virtual ~ActorUnkEFW2() override;

    void func_ov094_0217092c(void);
    void func_ov094_021709c8(void);
};

class ActorProfileUnkEFW2 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkEFW2();
    ~ActorProfileUnkEFW2();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkEFW2* GetProfile();
};
