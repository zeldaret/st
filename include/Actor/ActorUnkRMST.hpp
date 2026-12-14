//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMST_C4 : public Actor_C4 {
public:
    ActorUnkRMST_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMST : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMST();

    /* 4C */ virtual ~ActorUnkRMST() override;

    void func_ov036_0211dea0(void);
};

class ActorProfileUnkRMST : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMST();
    ~ActorProfileUnkRMST();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMST* GetProfile();
};
