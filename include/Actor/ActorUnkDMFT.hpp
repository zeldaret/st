//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkDMFT_C4 : public Actor_C4 {
public:
    ActorUnkDMFT_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkDMFT : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkDMFT();

    /* 4C */ virtual ~ActorUnkDMFT() override;

    void func_ov067_0215a184(void);
    void func_ov067_0215a1d0(void);
    void func_ov067_0215a218(void);
    void func_ov067_0215a22c(void);
    void func_ov067_0215a2b0(void);
    void func_ov067_0215a324(void);
    void func_ov067_0215a328(void);
    void func_ov067_0215a3b4(void);
    void func_ov067_0215a428(void);
    void func_ov067_0215a4e0(void);
    void func_ov067_0215a54c(void);
    void func_ov067_0215a614(void);
    void func_ov067_0215a64c(void);
    void func_ov067_0215a6fc(void);
    void func_ov067_0215a7ac(void);
    void func_ov067_0215a7dc(void);
    void func_ov067_0215a828(void);
    void func_ov067_0215a87c(void);
    void func_ov067_0215aab4(void);
};

class ActorProfileUnkDMFT : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkDMFT();
    ~ActorProfileUnkDMFT();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkDMFT* GetProfile();
};
