//! TODO: This file was generated automatically and might contain errors

#pragma once

#include "Actor/Actor.hpp"
#include "Actor/ActorProfile.hpp"
#include "ActorUnkZLSL_ZSRS.hpp"
#include "global.h"
#include "types.h"

class ActorUnkKOKO_Unknown1 : public UnkStruct_ov000_020b31f0 {
public:
    /* 00 (base) */
    /* 2C */ UnkSystem5 mUnk_2C;
    /* 4C */ unk32 mUnk_4C;
    /* 50 */ PAD(0x50, 0x7C);
    /* 7C */ UnkSystem5 mUnk_7C;
    /* 9C */ unk32 mUnk_9C;
    /* A0 */ PAD(0xA0, 0xCC);
    /* CC */

    ActorUnkKOKO_Unknown1(ModelRender* param1, UnkActorFileSystem2* param2) :
        UnkStruct_ov000_020b31f0(&this->mUnk_2C, &this->mUnk_7C, param1, param2),
        mUnk_2C(&this->mUnk_4C, NULL),
        mUnk_7C(&this->mUnk_9C, NULL) {
        if (param2 != NULL) {
            this->mUnk_7C.mpModel = this->mUnk_10;
            this->mUnk_2C.mpModel = this->mUnk_10;
        }
    }

    // data_ov058_0215429c
    /* 38 */ virtual void vfunc_38(unk32 param1, unk32 param2) override;
    /* 3C */ virtual void vfunc_3C() override;
};

class ActorUnkKOKO_C4 : public Actor_C4 {
public:
    ActorUnkKOKO_C4(Actor* param1);

    /* 00 */ virtual bool vfunc_00(RefStruct ref, bool param2) override;
    /* 04 */ virtual bool vfunc_04() override;
    /* 08 */ virtual bool vfunc_08() override;
    /* 0C */ virtual bool vfunc_0C(VecFx32* param1) override;
};

class ActorUnkKOKO_unk : public UnkSystem7 {
public:
    /* 00 (base) */
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */
};

class ActorUnkKOKO : public Actor {
public:
    /* 00 (base) */
    /* 94 */

    ActorUnkKOKO();

    /* 4C */ virtual ~ActorUnkKOKO() override;

    void func_ov058_0213f2f0(void);
    void func_ov058_0213f540(void);
    void func_ov058_0213f568(void);
    void func_ov058_0213f590(void);
    void func_ov058_0213f790(void);
    void func_ov058_0213f874(void);
    void func_ov058_0213f910(void);
    void func_ov058_0213fc58(void);
    void func_ov058_0213fca0(void);
    void func_ov058_0213fd38(void);
    void func_ov058_0213fdb0(void);
    void func_ov058_0213fe18(void);
    void func_ov058_0213fe84(void);
    void func_ov058_0213fedc(void);
    void func_ov058_0213ff94(void);
    void func_ov058_02140024(void);
    void func_ov058_0214028c(void);
    void func_ov058_021403d0(void);
    void func_ov058_02140434(void);
    void func_ov058_021405a4(void);
    void func_ov058_02140644(void);
    void func_ov058_021408a8(void);
    void func_ov058_021409c4(void);
    void func_ov058_02140a34(void);
    void func_ov058_02140b18(void);
    void func_ov058_02140c20(void);
    void func_ov058_02140d28(void);
    void func_ov058_02140dd4(void);
    void func_ov058_02140eb4(void);
    void func_ov058_02140fa4(void);
    void func_ov058_02141030(void);
    void func_ov058_021410a4(void);
    void func_ov058_02141150(void);
    void func_ov058_021411dc(void);
    void func_ov058_02141264(void);
    void func_ov058_02141604(void);
    void func_ov058_02141634(void);
    void func_ov058_02141914(void);
    void func_ov058_021419bc(void);
    void func_ov058_02141a04(void);
    void func_ov058_02141a3c(void);
    void func_ov058_02141a74(void);
    void func_ov058_02141a84(void);
    void func_ov058_02141a94(void);
    void func_ov058_02141b50(void);
    void func_ov058_02141b84(void);
    void func_ov058_02141ba4(void);
    void func_ov058_02141c24(void);
    void func_ov058_02141cd0(void);
    void func_ov058_02141cf4(void);
    void func_ov058_02141d04(void);
    void func_ov058_02141d0c(void);
    void func_ov058_02141da8(void);
};

class ActorProfileUnkKOKO : public ActorProfile_Derived1 {
public:
    /* 00 (base) */

    ActorProfileUnkKOKO();
    ~ActorProfileUnkKOKO();

    /* 0C */ virtual Actor* Create();

    static ActorProfileUnkKOKO* GetProfile();
};
