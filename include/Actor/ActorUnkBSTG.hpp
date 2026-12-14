//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkBSTG_C4 : public Actor_C4 {
public:
    ActorUnkBSTG_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkBSTG : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkBSTG();

    /* 4C */ virtual ~ActorUnkBSTG() override;

    void func_ov058_0214d794(void);
    void func_ov058_0214d79c(void);
};

class ActorProfileUnkBSTG : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkBSTG();
    ~ActorProfileUnkBSTG();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkBSTG* GetProfile();
};
