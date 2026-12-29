#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "ActorLokomos.hpp"
#include "global.h"
#include "types.h"

class ActorUnkTMNA : public ActorKenzo_Base {
public:
    /* 000 (base) */
    /* 24C */ ModelRender_ov000_020b4d64 mUnk_24C;

    ActorUnkTMNA();

    /* 4C */ virtual ~ActorUnkTMNA() override;

    void func_ov058_0214d9ec();
    void func_ov058_0214daa8();
    void func_ov058_0214dab4();
    void func_ov058_0214dad4();
    void func_ov058_0214db68();
    void func_ov058_0214dbc8();
    void func_ov058_0214dbe4();
    void func_ov058_0214dc88();
    void func_ov058_0214dca8();
};

class ActorProfileUnkTMNA : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkTMNA();
    ~ActorProfileUnkTMNA();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkTMNA* GetProfile();
};
