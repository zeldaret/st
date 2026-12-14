//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkLOCK_C4 : public Actor_C4 {
public:
    ActorUnkLOCK_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkLOCK : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkLOCK();

    /* 4C */ virtual ~ActorUnkLOCK() override;

    void func_ov094_02166128(void);
    void func_ov094_0216613c(void);
    void func_ov094_02166144(void);
    void func_ov094_02166150(void);
    void func_ov094_02166154(void);
};

class ActorProfileUnkLOCK : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkLOCK();
    ~ActorProfileUnkLOCK();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkLOCK* GetProfile();
};
