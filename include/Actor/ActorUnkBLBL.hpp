//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkBLBL_C4 : public Actor_C4 {
public:
    ActorUnkBLBL_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkBLBL : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkBLBL();

    /* 4C */ virtual ~ActorUnkBLBL() override;

    void func_ov038_0211eadc(void);
    void func_ov038_0211eb0c(void);
    void func_ov038_0211eb14(void);
    void func_ov038_0211eb64(void);
    void func_ov038_0211eb90(void);
    void func_ov038_0211ebbc(void);
};

class ActorProfileUnkBLBL : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkBLBL();
    ~ActorProfileUnkBLBL();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkBLBL* GetProfile();
};
