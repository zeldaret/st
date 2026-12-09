//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkFOFA_C4 : public Actor_C4 {
public:
    ActorUnkFOFA_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkFOFA : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkFOFA();

    /* 4C */ virtual ~ActorUnkFOFA() override;

    void func_ov021_020f3a34(void);
};

class ActorProfileUnkFOFA : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkFOFA();
    ~ActorProfileUnkFOFA();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkFOFA* GetProfile();
};
