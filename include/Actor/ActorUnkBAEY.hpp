//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkBAEY_C4 : public Actor_C4 {
public:
    ActorUnkBAEY_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkBAEY : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkBAEY();

    /* 4C */ virtual ~ActorUnkBAEY() override;

    void func_ov021_020f04c0(void);
    void func_ov021_020f04d4(void);
    void func_ov021_020f04e8(void);
    void func_ov021_020f05d8(void);
    void func_ov021_020f05f8(void);
    void func_ov021_020f06a4(void);
    void func_ov021_020f073c(void);
    void func_ov021_020f0778(void);
    void func_ov021_020f0860(void);
    void func_ov021_020f0a1c(void);
    void func_ov021_020f0aac(void);
    void func_ov021_020f0ae4(void);
    void func_ov021_020f0af8(void);
    void func_ov021_020f0b04(void);
    void func_ov021_020f0b60(void);
    void func_ov021_020f0bec(void);
    void func_ov021_020f0c54(void);
    void func_ov021_020f0c78(void);
    void func_ov021_020f0c88(void);
    void func_ov021_020f0c90(void);
    void func_ov021_020f0cac(void);
};

class ActorProfileUnkBAEY : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkBAEY();
    ~ActorProfileUnkBAEY();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkBAEY* GetProfile();
};
