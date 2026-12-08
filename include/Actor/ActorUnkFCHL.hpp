//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkFCHL_C4 : public Actor_C4 {
public:
    ActorUnkFCHL_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkFCHL : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkFCHL();

    /* 4C */ virtual ~ActorUnkFCHL() override;

    void func_ov034_02119ff0(void);
    void func_ov034_0211a004(void);
    void func_ov034_0211a208(void);
    void func_ov034_0211a21c(void);
    void func_ov034_0211a288(void);
};

class ActorProfileUnkFCHL : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkFCHL();
    ~ActorProfileUnkFCHL();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkFCHL* GetProfile();
};
