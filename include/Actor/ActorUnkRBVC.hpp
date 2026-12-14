//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRBVC_C4 : public Actor_C4 {
public:
    ActorUnkRBVC_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRBVC : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRBVC();

    /* 4C */ virtual ~ActorUnkRBVC() override;

    void func_ov084_0215d1f8(void);
    void func_ov084_0215d20c(void);
    void func_ov084_0215d2b4(void);
    void func_ov084_0215d2b8(void);
    void func_ov084_0215d33c(void);
    void func_ov084_0215d350(void);
    void func_ov084_0215d380(void);
    void func_ov084_0215d414(void);
};

class ActorProfileUnkRBVC : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRBVC();
    ~ActorProfileUnkRBVC();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRBVC* GetProfile();
};
