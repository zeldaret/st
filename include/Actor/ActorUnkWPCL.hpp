//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkWPCL_C4 : public Actor_C4 {
public:
    ActorUnkWPCL_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkWPCL : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkWPCL();

    /* 4C */ virtual ~ActorUnkWPCL() override;

    void func_ov045_02128f58(void);
};

class ActorProfileUnkWPCL : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkWPCL();
    ~ActorProfileUnkWPCL();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkWPCL* GetProfile();
};
