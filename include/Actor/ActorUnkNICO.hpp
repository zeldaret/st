//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkNICO_C4 : public Actor_C4 {
public:
    ActorUnkNICO_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkNICO : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkNICO();

    /* 4C */ virtual ~ActorUnkNICO() override;

    void func_ov062_0215851c(void);
    void func_ov062_02158530(void);
    void func_ov062_0215866c(void);
    void func_ov062_02158690(void);
    void func_ov062_021586bc(void);
    void func_ov062_021586d8(void);
};

class ActorProfileUnkNICO : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkNICO();
    ~ActorProfileUnkNICO();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkNICO* GetProfile();
};
