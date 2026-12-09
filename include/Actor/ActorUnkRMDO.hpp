//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkRMDO_C4 : public Actor_C4 {
public:
    ActorUnkRMDO_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkRMDO : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkRMDO();

    /* 4C */ virtual ~ActorUnkRMDO() override;

    void func_ov088_02171ab8(void);
    void func_ov088_02171ad8(void);
    void func_ov088_02171adc(void);
    void func_ov088_02171ae0(void);
    void func_ov088_02171af4(void);
    void func_ov088_02171af8(void);
};

class ActorProfileUnkRMDO : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkRMDO();
    ~ActorProfileUnkRMDO();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkRMDO* GetProfile();
};
