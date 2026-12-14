//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTEVT_C4 : public Actor_C4 {
public:
    ActorUnkTEVT_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkTEVT : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkTEVT();

    /* 4C */ virtual ~ActorUnkTEVT() override;

    void func_ov092_02177df8(void);
    void func_ov092_02177fb4(void);
    void func_ov092_02178050(void);
    void func_ov092_02178054(void);
    void func_ov092_02178488(void);
    void func_ov092_02178498(void);
};

class ActorProfileUnkTEVT : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkTEVT();
    ~ActorProfileUnkTEVT();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTEVT* GetProfile();
};
