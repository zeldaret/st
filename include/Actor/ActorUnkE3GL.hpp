//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkE3GL_C4 : public Actor_C4 {
public:
    ActorUnkE3GL_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkE3GL : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkE3GL();

    /* 4C */ virtual ~ActorUnkE3GL() override;

    void func_ov090_02171054(void);
    void func_ov090_02171064(void);
    void func_ov090_02171074(void);
};

class ActorProfileUnkE3GL : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkE3GL();
    ~ActorProfileUnkE3GL();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkE3GL* GetProfile();
};
