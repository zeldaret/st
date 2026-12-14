//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMTE_C4 : public Actor_C4 {
public:
    ActorUnkRMTE_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMTE : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMTE();

    /* 4C */ virtual ~ActorUnkRMTE() override;

    void func_ov065_021594e0(void);
    void func_ov065_0215964c(void);
};

class ActorProfileUnkRMTE : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMTE();
    ~ActorProfileUnkRMTE();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMTE* GetProfile();
};
