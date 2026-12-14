//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkCAGE_C4 : public Actor_C4 {
public:
    ActorUnkCAGE_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkCAGE : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkCAGE();

    /* 4C */ virtual ~ActorUnkCAGE() override;

    void func_ov059_02160f64(void);
    void func_ov059_02160f94(void);
    void func_ov059_02160fd0(void);
    void func_ov059_02161034(void);
    void func_ov059_02161048(void);
    void func_ov059_0216105c(void);
    void func_ov059_02161060(void);
    void func_ov059_02161080(void);
    void func_ov059_021610e4(void);
    void func_ov059_021610e8(void);
    void func_ov059_021610ec(void);
    void func_ov059_02161164(void);
    void func_ov059_02161210(void);
    void func_ov059_02161224(void);
    void func_ov059_02161390(void);
    void func_ov059_021613bc(void);
    void func_ov059_02161448(void);
};

class ActorProfileUnkCAGE : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkCAGE();
    ~ActorProfileUnkCAGE();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkCAGE* GetProfile();
};
