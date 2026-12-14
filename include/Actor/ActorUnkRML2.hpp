//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRML2_C4 : public Actor_C4 {
public:
    ActorUnkRML2_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRML2 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRML2();

    /* 4C */ virtual ~ActorUnkRML2() override;

    void func_ov062_02158190(void);
};

class ActorProfileUnkRML2 : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRML2();
    ~ActorProfileUnkRML2();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRML2* GetProfile();
};
