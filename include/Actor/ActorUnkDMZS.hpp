//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkDMZS_C4 : public Actor_C4 {
public:
    ActorUnkDMZS_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkDMZS : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkDMZS();

    /* 4C */ virtual ~ActorUnkDMZS() override;

    void func_ov088_0216c470(void);
    void func_ov088_0216c4d0(void);
};

class ActorProfileUnkDMZS : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkDMZS();
    ~ActorProfileUnkDMZS();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkDMZS* GetProfile();
};
