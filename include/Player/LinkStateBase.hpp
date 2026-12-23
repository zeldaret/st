#pragma once

#include "Item/Item.hpp"
#include "Player/PlayerActorBase.hpp"
#include "RefStruct.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "Unknown/UnkStruct_ov000_020b2cec.hpp"
#include "math.hpp"
#include "types.h"

class PlayerLinkActor_A0;
class UnkStruct_027e0ce0_40;
class PlayerLinkActor;
struct PlayerLinkActor_A0_84;

class UnkStruct_ov000_0208a38c {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ VecFx32 mUnk_04;
    /* 10 */ unk32 mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */

    UnkStruct_ov000_0208a38c(const VecFx32* param1);
};

class LinkStateBase_14 {
public:
    /* 00 */ unk8 mUnk_00[0x6C];
    /* 6C */ unk32 mUnk_6C;
    /* 70 */ u16 mUnk_70;
    /* 72 */ unk16 mUnk_72;
    /* 74 */ unk32 mUnk_74;
    /* 78 */ unk32 mUnk_78;
    /* 7C */ unk32 mUnk_7C;
    /* 80 */ unk32 mUnk_80;
    /* 84 */ unk32 mUnk_84;
    /* 88 */ unk32 mUnk_88;
    /* 8C */ unk32 mUnk_8C;
    /* 90 */
};

class UnkStruct_PlayerGet_64_2 {
public:
    /* 00 */ unk32 mUnk_00;

    UnkStruct_PlayerGet_64_2(void* param1, unk32 param2);
    ~UnkStruct_PlayerGet_64_2();

    void func_ov000_0208a100();
};

class LinkStateBase_2C {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ unk32 mUnk_10;
    /* 14 */ unk16 mUnk_14;
    /* 16 */ unk16 mUnk_16;
    /* 18 */ PAD(0x18, 0x26);
    /* 26 */ unk16 mUnk_26;
    /* 28 */ PAD(0x28, 0x58);
    /* 58 */ unk16 mUnk_58;
    /* 5A */ PAD(0x5A, 0x98);
    /* 98 */ unk16 mUnk_98;
    /* 9A */ unk16 mUnk_9A; // pad?
    /* 9C */ unk32 mUnk_9C;
    /* A0 */ PAD(0xA0, 0xB1);
    /* B1 */ unk8 mUnk_B1;
    /* B2 */ unk8 mUnk_B2;
    /* B3 */ PAD(0xB3, 0xC0);
    /* C0 */ RefStruct mUnk_C0;
    /* C4 */ PAD(0xC4, 0xDE);
    /* DE */ unk16 mUnk_DE;
    /* E0 */ PAD(0xE0, 0x148);
    /* 148 */ u32 mUnk_148;
    /* 14C */ EntryTransitionType mEntryTransitionType;
    /* 150 */ RefStruct mUnk_150;

    // overlay 0
    bool func_ov000_020848f0(RefStruct param1);
};

// playerget
struct LinkStateParams_Type1 {
    /* 00 */ u32 ref1;
    /* 04 */ u32 ref2;
    /* 08 */ unk32 unk_08;
    /* 0C */ ItemId itemId;
    /* 10 */ unk32 unk_10;
    /* 14 */ LinkStateBase_14* unk_14; //! TODO: here?

    RefStruct GetRef1() const {
        return this->ref1;
    }

    RefStruct GetRef2() const {
        return this->ref2;
    }
};

// playerscenechange
struct LinkStateParams_Type2 {
    /* 00 */ VecFx32 unk_00;
    /* 0C */ unk32 unk_0C;
};

// grabbed
struct LinkStateParams_Type3 {
    /* 00 */ bool unk_00;
    /* 01 */ bool unk_01;
};

// potions
struct LinkStateParams_Type4 {
    /* 00 */ unk32 unk_00;
    /* 04 */ void* unk_04;
};

// talk to character
struct LinkStateParams_Type5 {
    /* 00 */ u32 ref1;

    RefStruct GetRef1() const {
        return this->ref1;
    }
};

// related to LinkState_71
struct LinkStateParams_Type6 {
    /* 00 */ PAD(0x00, 0x08);
    /* 0C */ VecFx32 unk_0C;
    /* 18 */ unk32 unk_18;
    /* 1C */ unk16 unk_1C;
    /* 1E */ s16 unk_1E;

    UnkAngleStruct GetUnk1E() const {
        return this->unk_1E;
    }
};

struct LinkStateParams_StateHit {
    /* 00 */ VecFx32 unk_00;
    /* 0C */ fx32 unk_0C;
    /* 10 */ bool unk_10;
    /* 11 */ bool unk_11;
};

union LinkStateParams {
    LinkStateParams_Type1 type1;
    LinkStateParams_Type2 type2;
    LinkStateParams_Type3 type3;
    LinkStateParams_Type4 type4;
    LinkStateParams_Type5 type5;
    LinkStateParams_Type6 type6;
    LinkStateParams_StateHit hit;
    u32 data[7];
}; // size = 0x20

struct UnkStruct_PlayerGet_vfunc_0C_param1 {
    /* 00 */ LinkState prevState;
    /* 04 */ LinkState state;
    /* 08 */ LinkStateType prevStateType;
    /* 0C */ LinkStateType stateType;
    /* 10 */ LinkStateParams params;
    /* 40 */
};

class LinkStateBase_44 {
public:
    void* mUnk_00;
};

class LinkStateBase {
public:
    /* 00 (vtable) */
    /* 04 */ LinkStateParams mUnk_04;
    /* 20 */ u8 mUnk_20;
    /* 21 */ u8 mUnk_21;
    /* 22 */ u8 mUnk_22;
    /* 23 */ u8 mUnk_23;
    /* 24 */ UnkStruct_027e0ce0_40* mUnk_24;
    /* 28 */ PlayerLinkActor* mpLink;
    /* 2C */ LinkStateBase_2C* mUnk_2C;
    /* 30 */ PlayerLinkActor_A0* mUnk_30;
    /* 34 */ VecFx32* mUnk_34;
    /* 38 */ VecFx32* mUnk_38;
    /* 3C */ VecFx32* mUnk_3C;
    /* 40 */ UnkAngleStruct* mUnk_40;
    /* 44 */ LinkStateBase_44* mUnk_44;
    /* 48 */ PlayerActorBase_70* mUnk_48;
    /* 4C */ UnkStruct_PlayerGet_50* mUnk_4C;
    /* 50 */ UnkStruct_PlayerGet_50* mUnk_50;
    /* 54 */

    // data_ov000_020b2c7c
    /* 00 */ virtual unk32 vfunc_00();
    /* 04 */ virtual ~LinkStateBase();
    /* 0C */ virtual void vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1* param1) = 0;
    /* 10 */ virtual void vfunc_10(LinkState state, unk32 param2)                     = 0;
    /* 14 */ virtual void vfunc_14();
    /* 18 */ virtual void vfunc_18(unk32 param1, LinkState state, unk32 param3);
    /* 1C */ virtual bool vfunc_1C(VecFx32* param1);
    /* 20 */

    LinkStateBase(PlayerLinkActor_A0_84* param1);

    // overlay 0
    LinkState func_ov000_0208fe9c(bool param1);
    LinkState func_ov000_0208ff38(unk32 param1, UnkAngleStruct* param2, void* param3);
    LinkState func_ov000_020901f4(void* param1, unk32 param2);
    LinkState func_ov000_0209078c(unk32 param1);
    bool func_ov000_020914b0(unk32 param1, VecFx32* param2, unk32 param3);
    bool func_ov000_02091e68(unk32 param1);
};
