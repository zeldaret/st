//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkGRCF_C4 : public Actor_C4 {
public:
    ActorUnkGRCF_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkGRCF : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkGRCF();

    /* 4C */ virtual ~ActorUnkGRCF() override;

    void func_ov038_0211ecdc(void);
    void func_ov038_0211ed38(void);
};

class ActorProfileUnkGRCF : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkGRCF();
    ~ActorProfileUnkGRCF();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkGRCF* GetProfile();
};
