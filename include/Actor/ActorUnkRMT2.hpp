//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMT2_C4 : public Actor_C4 {
public:
    ActorUnkRMT2_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMT2 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMT2();

    /* 4C */ virtual ~ActorUnkRMT2() override;

    void func_ov061_021582ac(void);
};

class ActorProfileUnkRMT2 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMT2();
    ~ActorProfileUnkRMT2();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMT2* GetProfile();
};
