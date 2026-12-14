//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTMNA_C4 : public Actor_C4 {
public:
    ActorUnkTMNA_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkTMNA : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkTMNA();

    /* 4C */ virtual ~ActorUnkTMNA() override;

    void func_ov058_0214d9ec(void);
    void func_ov058_0214daa8(void);
    void func_ov058_0214dab4(void);
    void func_ov058_0214dad4(void);
    void func_ov058_0214db68(void);
    void func_ov058_0214dbc8(void);
    void func_ov058_0214dbe4(void);
    void func_ov058_0214dc88(void);
    void func_ov058_0214dca8(void);
};

class ActorProfileUnkTMNA : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkTMNA();
    ~ActorProfileUnkTMNA();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTMNA* GetProfile();
};
