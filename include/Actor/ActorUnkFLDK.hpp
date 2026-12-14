//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkFLDK_C4 : public Actor_C4 {
public:
    ActorUnkFLDK_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkFLDK : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkFLDK();

    /* 4C */ virtual ~ActorUnkFLDK() override;

    void func_ov047_021354a4(void);
    void func_ov047_02135570(void);
};

class ActorProfileUnkFLDK : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkFLDK();
    ~ActorProfileUnkFLDK();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkFLDK* GetProfile();
};
