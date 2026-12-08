//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMBC_C4 : public Actor_C4 {
public:
    ActorUnkRMBC_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMBC : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMBC();

    /* 4C */ virtual ~ActorUnkRMBC() override;

    void func_ov062_0215a464(void);
};

class ActorProfileUnkRMBC : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRMBC();
    ~ActorProfileUnkRMBC();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMBC* GetProfile();
};
