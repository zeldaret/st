#pragma once

#include "Player/PlayerActorBase.hpp"
#include "RefStruct.hpp"
#include "Unknown/UnkStruct_027e09a4.hpp"
#include "math.hpp"
#include "types.h"

class PlayerLinkActor_A0;
class UnkStruct_027e0ce0_40;
class PlayerLinkActor;
struct PlayerLinkActor_A0_84;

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

    UnkStruct_PlayerGet_64_2(void *param1, unk32 param2);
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
    /* B3 */ PAD(0xB3, 0x148);
    /* 148 */ u32 mUnk_148;
    /* 14C */ EntryTransitionType mEntryTransitionType;
    /* 150 */ RefStruct mUnk_150;
};

class UnkStruct_PlayerGet_vfunc_0C_param1 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ union { //! TODO: figure out
        VecFx32 mUnk_10;
        struct {
            u8 mUnk_10b;
            bool mUnk_11;
        };
    };
    /* 1C */ ItemId mUnk_1C;
};

class LinkStateBase_04 {
public:
    /* 00 */ RefStruct mUnk_00;
    /* 04 */ RefStruct mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ ItemId mItemId;
    /* 10 */

    LinkStateBase_04(unk32 param1, unk32 param2, unk32 param3, ItemId itemId) {
        this->mUnk_00.data = param1;
        this->mUnk_04.data = param2;
        this->mUnk_08      = param3;
        this->mItemId      = itemId;
    }

    LinkStateBase_04() {};
};

class LinkStateBase_44 {
public:
    void *mUnk_00;
};

class LinkStateBase {
public:
    /* 00 (vtable) */
    /* 04 */ LinkStateBase_04 mUnk_04;
    /* 14 */ LinkStateBase_14 *mUnk_14;
    /* 18 */ unk8 mUnk_18;
    /* 19 */ unk8 mUnk_19;
    /* 1A */ unk8 mUnk_1A;
    /* 1B */ unk8 mUnk_1B;
    /* 1C */ unk32 mUnk_1C;
    /* 20 */ unk32 mUnk_20;
    /* 24 */ UnkStruct_027e0ce0_40 *mUnk_24;
    /* 28 */ PlayerLinkActor *mpLink;
    /* 2C */ LinkStateBase_2C *mUnk_2C;
    /* 30 */ PlayerLinkActor_A0 *mUnk_30;
    /* 34 */ VecFx32 *mUnk_34;
    /* 38 */ VecFx32 *mUnk_38;
    /* 3C */ VecFx32 *mUnk_3C;
    /* 40 */ UnkAngleStruct *mUnk_40;
    /* 44 */ LinkStateBase_44 *mUnk_44;
    /* 48 */ PlayerActorBase_70 *mUnk_48;
    /* 4C */ UnkStruct_PlayerGet_50 *mUnk_4C;
    /* 50 */ UnkStruct_PlayerGet_50 *mUnk_50;
    /* 54 */

    // data_ov000_020b2c7c
    /* 00 */ virtual unk32 vfunc_00();
    /* 04 */ virtual ~LinkStateBase();
    /* 0C */ virtual void vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1 *param1) = 0;
    /* 10 */ virtual void vfunc_10(unk32 param1, unk32 param2)                        = 0;
    /* 14 */ virtual void vfunc_14();
    /* 18 */ virtual void vfunc_18(unk32 param1, unk32 param2, unk32 param3);
    /* 1C */ virtual bool vfunc_1C(VecFx32 *param1);
    /* 20 */

    LinkStateBase(PlayerLinkActor_A0_84 *param1);

    // overlay 0
    unk32 func_ov000_0209078c(unk32 param1);
    bool func_ov000_020914b0(unk32 param1, VecFx32 *param2, unk32 param3);
    bool func_ov000_02091e68(unk32 param1);
};
