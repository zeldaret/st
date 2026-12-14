//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkDMWS_C4 : public Actor_C4 {
public:
    ActorUnkDMWS_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkDMWS : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkDMWS();

    /* 4C */ virtual ~ActorUnkDMWS() override;

    void func_ov088_021716d8(void);
    void func_ov088_0217172c(void);
    void func_ov088_0217173c(void);
    void func_ov088_02171750(void);
    void func_ov088_02171764(void);
};

class ActorProfileUnkDMWS : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkDMWS();
    ~ActorProfileUnkDMWS();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkDMWS* GetProfile();
};
