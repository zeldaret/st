//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRNTN_C4 : public Actor_C4 {
public:
    ActorUnkRNTN_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRNTN : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRNTN();

    /* 4C */ virtual ~ActorUnkRNTN() override;

    void func_ov086_0215bfb4(void);
    void func_ov086_0215c3cc(void);
    void func_ov086_0215c838(void);
    void func_ov086_0215c8fc(void);
    void func_ov086_0215ccf8(void);
    void func_ov086_0215cdd8(void);
    void func_ov086_0215cf94(void);
    void func_ov086_0215d154(void);
    void func_ov086_0215d394(void);
    void func_ov086_0215d610(void);
    void func_ov086_0215d890(void);
};

class ActorProfileUnkRNTN : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkRNTN();
    ~ActorProfileUnkRNTN();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRNTN* GetProfile();
};
