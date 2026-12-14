//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMVV_C4 : public Actor_C4 {
public:
    ActorUnkRMVV_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMVV : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMVV();

    /* 4C */ virtual ~ActorUnkRMVV() override;

    void func_ov059_02162578(void);
    void func_ov059_02162618(void);
    void func_ov059_02162644(void);
    void func_ov059_02162694(void);
};

class ActorProfileUnkRMVV : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMVV();
    ~ActorProfileUnkRMVV();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMVV* GetProfile();
};
