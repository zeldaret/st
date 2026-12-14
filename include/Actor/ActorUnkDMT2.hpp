//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkDMT2_C4 : public Actor_C4 {
public:
    ActorUnkDMT2_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkDMT2 : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkDMT2();

    /* 4C */ virtual ~ActorUnkDMT2() override;

    void func_ov088_0216cd80(void);
    void func_ov088_0216cd90(void);
    void func_ov088_0216cf4c(void);
    void func_ov088_0216cf50(void);
};

class ActorProfileUnkDMT2 : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkDMT2();
    ~ActorProfileUnkDMT2();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkDMT2* GetProfile();
};
