//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkDSDS_C4 : public Actor_C4 {
public:
    ActorUnkDSDS_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkDSDS : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkDSDS();

    /* 4C */ virtual ~ActorUnkDSDS() override;

    void func_ov086_021544b8(void);
};

class ActorProfileUnkDSDS : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkDSDS();
    ~ActorProfileUnkDSDS();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkDSDS* GetProfile();
};
