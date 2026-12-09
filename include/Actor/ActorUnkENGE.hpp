//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkENGE_C4 : public Actor_C4 {
public:
    ActorUnkENGE_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkENGE : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkENGE();

    /* 4C */ virtual ~ActorUnkENGE() override;

    void func_ov070_0213f3e4(void);
    void func_ov070_0213f430(void);
    void func_ov070_0213f508(void);
    void func_ov070_0213f548(void);
    void func_ov070_0213f65c(void);
};

class ActorProfileUnkENGE : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkENGE();
    ~ActorProfileUnkENGE();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkENGE* GetProfile();
};
