//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkKEYB_C4 : public Actor_C4 {
public:
    ActorUnkKEYB_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkKEYB : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkKEYB();

    /* 4C */ virtual ~ActorUnkKEYB() override;

    void func_ov041_021235b0(void);
    void func_ov041_021235e8(void);
    void func_ov041_02123630(void);
};

class ActorProfileUnkKEYB : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkKEYB();
    ~ActorProfileUnkKEYB();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkKEYB* GetProfile();
};
