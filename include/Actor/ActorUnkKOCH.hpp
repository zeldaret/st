//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "global.h"
#include "types.h"

class ActorUnkKOCH_C4 : public Actor_C4 {
public:
    ActorUnkKOCH_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkKOCH : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkKOCH();

    /* 4C */ virtual ~ActorUnkKOCH() override;

    void func_ov058_02142440(void);
    void func_ov058_02142448(void);
    void func_ov058_021424a0(void);
    void func_ov058_021425ac(void);
    void func_ov058_021425dc(void);
    void func_ov058_02142614(void);
    void func_ov058_021426b8(void);
    void func_ov058_02142710(void);
    void func_ov058_0214274c(void);
    void func_ov058_0214278c(void);
    void func_ov058_021427b4(void);
    void func_ov058_021427c4(void);
    void func_ov058_021427ec(void);
    void func_ov058_0214283c(void);
    void func_ov058_0214286c(void);
    void func_ov058_021428c8(void);
    void func_ov058_02142928(void);
    void func_ov058_0214292c(void);
    void func_ov058_02142934(void);
    void func_ov058_02142944(void);
};

class ActorProfileUnkKOCH : public ActorProfile {
public:
    /* 00 (base) */

    ActorProfileUnkKOCH();
    ~ActorProfileUnkKOCH();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkKOCH* GetProfile();
};
