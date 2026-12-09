//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTSMT_C4 : public Actor_C4 {
public:
    ActorUnkTSMT_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkTSMT : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkTSMT();

    /* 4C */ virtual ~ActorUnkTSMT() override;

    void func_ov091_0216efc4(void);
    void func_ov091_0216eff4(void);
    void func_ov091_0216f024(void);
    void func_ov091_0216f034(void);
};

class ActorProfileUnkTSMT : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkTSMT();
    ~ActorProfileUnkTSMT();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTSMT* GetProfile();
};
