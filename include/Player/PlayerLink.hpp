#pragma once

#include "Player/PlayerActorBase.hpp"
#include "Unknown/UnkStruct_ov000_020b2cec.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"
#include "math.hpp"
#include "nitro/fx.h"

class UnkStruct_027e0ce0_40;
class PlayerActorBase;
class UnkStruct_027e0ce0_40_150;
class PlayerLinkActor_A0_38;
class ItemManager;
class LinkStateBase;
class LinkStateActorPush_60;
union UnkStruct_027e0478;

class PlayerLinkActor_A0_10_14_174 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ UnkSystem7 mUnk_04[4];
    /* 14 */

    PlayerLinkActor_A0_10_14_174();

    ~PlayerLinkActor_A0_10_14_174() {
        this->func_ov095_02179cd0();
    }

    // overlay 95
    void func_ov095_02179cd0();
};

class PlayerLinkActor_A0_10_14_18C_0C {
public:
    /* 00 */ UnkSystem7 mUnk_00[2];
    /* 08 */

    PlayerLinkActor_A0_10_14_18C_0C();
};

class PlayerLinkActor_A0_10_14_18C {
public:
    /* 00 */ PAD(0x00, 0x0C);
    /* 0C */ PlayerLinkActor_A0_10_14_18C_0C mUnk_0C[3];

    PlayerLinkActor_A0_10_14_18C(ModelRender* pModelRender);

    ~PlayerLinkActor_A0_10_14_18C() {
        this->func_ov095_02179ba8();
    }

    // overlay 95
    void func_ov095_02179ba8();
};

class PlayerLinkActor_A0_10_14 : public UnkStruct_PlayerGet_74_base {
public:
    /* 000 (base) */
    /* 014 */ ModelRender mUnk_14;
    /* 074 */ UnkSystem5 mUnk_74;
    /* 094 */ unk32 mUnk_94;
    /* 098 */ PAD(0x98, 0xC4);
    /* 0C4 */ UnkSystem5 mUnk_C4;
    /* 0E4 */ unk32 mUnk_E4;
    /* 0E8 */ PAD(0xE8, 0x104);
    /* 104 */ UnkSystem5 mUnk_104;
    /* 124 */ unk32 mUnk_124;
    /* 128 */ PAD(0x128, 0x174);
    /* 174 */ PlayerLinkActor_A0_10_14_174 mUnk_174;
    /* 188 */ unk32 mUnk_188;
    /* 18C */ PlayerLinkActor_A0_10_14_18C mUnk_18C;
    /* 1B0 */ unk32 mUnk_1B0;
    /* 1B4 */

    PlayerLinkActor_A0_10_14();

    // data_ov095_02181020
    /* 00 */ virtual void vfunc_00(unk32 param1, unk32 param2) override;

    // overlay 95
    bool func_ov095_02180ac4();
    void func_ov095_02180b00();
    void func_ov095_02180b70();
    void func_ov095_02180c34();
};

class PlayerLinkActor_A0_14_Base {
public:
    ~PlayerLinkActor_A0_14_Base();
};

class PlayerLinkActor_A0_10 : public PlayerLinkActor_A0_14_Base {
public:
    /* 00 (vtable) */
    /* 04 */ RefStruct mUnk_04;
    /* 08 */ UnkSystem6_Derived2 mUnk_08;
    /* 14 */ PlayerLinkActor_A0_10_14* mUnk_14;
    /* 18 */

    const bool UnkCheck1() const {
        if (this->mUnk_14 != NULL) {
            if (this->mUnk_14->mUnk_1B0 > 0 || this->mUnk_14->func_ov095_02180ac4()) {
                return true;
            }

            return false;
        }

        return false;
    }

    PlayerLinkActor_A0_10();

    // data_ov031_02112bdc
    /* 00 */ virtual ~PlayerLinkActor_A0_10();
    /* 08 */ virtual void vfunc_08();

    // overlay 0
    void func_ov000_0208c6d4(ModelRenderBase* param1, unk32 param2);

    // overlay 31
    void func_ov031_020e076c();
    bool func_ov031_020e07d0();
    bool func_ov031_020e0888();
    void func_ov031_020e08a4();
    void func_ov031_020e08f4();
};

class PlayerLinkActor_A0_14 : public PlayerLinkActor_A0_14_Base {
public:
    /* 00 (vtable) */
    /* 04 */ PlayerLinkActor_A0_14_04 mUnk_04;
    /* 14 */ UnkStruct_ov031_Items_01_Derived1 mUnk_14;
    /* 48 */ bool mUnk_48;
    /* 4C */

    PlayerLinkActor_A0_14();

    // data_ov031_02112b78
    /* 00 */ virtual ~PlayerLinkActor_A0_14();
    /* 08 */ virtual void vfunc_08();

    // overlay 31
    void func_ov031_020dd124();
    void func_ov031_020dd1a4(bool param1, VecFx32* param2, UnkAngleStruct param3);
};

class PlayerLinkActor_A0_18 {
public:
    /* 00 */ unk32 mUnk_00;

    ~PlayerLinkActor_A0_18();

    // overlay 82
    void func_ov082_02157bb8();
};

class PlayerLinkActor_A0_1C {
public:
    /* 00 */ UnkStruct_027e0ce0_40* mUnk_00;
    /* 04 */ unk16 mUnk_04;
    /* 06 */ bool mUnk_06;
    /* 07 */ PAD(0x07, 0x0C);
    /* 0C */ RefStruct mUnk_0C;
    /* 10 */

    PlayerLinkActor_A0_1C(UnkStruct_027e0ce0_40* param1);

    // overlay 101
    void func_ov101_02183290();
};

class PlayerLinkActor_A0_28 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */

    PlayerLinkActor_A0_28(PlayerLinkActor_A0_10* param1, PlayerLinkActor_A0_14* param2);
    ~PlayerLinkActor_A0_28();
};

class PlayerLinkActor_A0_2C {
public:
    /* 00 */ unk32 mUnk_00;

    PlayerLinkActor_A0_2C();

    // overlay 0
    void func_ov000_0208e704();
    void func_ov000_0208e71c(unk32 param1, unk32 param2);
};

class PlayerLinkActor_A0_34 {
public:
    /* 00 */ unk32 mUnk_00;

    PlayerLinkActor_A0_34();

    // overlay 0
    void func_ov000_02082748();
    bool func_ov000_0208275c(RefStruct ref);
    void func_ov000_02082804();
};

class PlayerLinkActor_A0_38_04_Base : public LinkList<PlayerLinkActor_A0_38_04_Base> {
public:
    /* 00 (vtable) */
    /* 04 (base) */
    /* 0C */ unk32 mUnk_0C;
    /* 10 */ PlayerLinkActor_A0_38* mUnk_10;
    /* 14 */

    PlayerLinkActor_A0_38_04_Base(PlayerLinkActor_A0_38* param1) {
        this->mUnk_0C = 0;
        this->mUnk_10 = param1;
    }

    /* 00 */ virtual void vfunc_00();
};

class PlayerLinkActor_A0_38_04 : public PlayerLinkActor_A0_38_04_Base {
public:
    /* 00 (vtable) */
    /* 04 (base) */
    /* 0C */

    PlayerLinkActor_A0_38_04(PlayerLinkActor_A0_38* param1) :
        PlayerLinkActor_A0_38_04_Base(param1) {}

    // data_ov024_020d8250
    /* 00 */ virtual void vfunc_00() override;
};

class PlayerLinkActor_A0_38_18 : public PlayerLinkActor_A0_38_04_Base {
public:
    /* 00 (vtable) */
    /* 04 (base) */
    /* 0C */

    PlayerLinkActor_A0_38_18(PlayerLinkActor_A0_38* param1) :
        PlayerLinkActor_A0_38_04_Base(param1) {}

    // data_ov024_020d8244
    /* 00 */ virtual void vfunc_00() override;
};

class PlayerLinkActor_A0_38 {
public:
    /* 00 */ Vec2s mUnk_00;
    /* 04 */ PlayerLinkActor_A0_38_04 mUnk_04;
    /* 18 */ PlayerLinkActor_A0_38_18 mUnk_18;
    /* 2C */ Vec2s mUnk_2C;
    /* 30 */ u16 mUnk_30;
    /* 32 */ unk16 mUnk_32;
    /* 34 */ u16 mUnk_34;
    /* 36 */ bool mUnk_36;
    /* 37 */ bool mUnk_37;
    /* 38 */

    const bool UnknownCheck1(u16 flag, s16 pos, s16 min, s16 max) {
        if (this->mUnk_34 & flag) {
            if (pos > min) {
                return true;
            }
        } else {
            if (pos < max) {
                return true;
            }
        }

        return false;
    }

    PlayerLinkActor_A0_38();
    ~PlayerLinkActor_A0_38();

    // overlay 17
    void func_ov017_020be0a8(unk32 param1);
    void func_ov017_020be0e0(s32 param1, VecFx32* param2, bool param3, bool param4);

    // overlay 24
    void func_ov024_020d19d8();
};

class PlayerLinkActor_A0 {
public:
    /* 00 */ ItemManager* mpItemMgr;
    /* 04 */ UnkStruct_027e0ce0_40* mUnk_04;
    /* 08 */ PlayerLinkActor* mpLink;
    /* 0C */ PlayerLinkActor_9C* mUnk_0C;
    /* 10 */ PlayerLinkActor_A0_10* mUnk_10;
    /* 14 */ PlayerLinkActor_A0_14* mUnk_14;
    /* 18 */ PlayerLinkActor_A0_18* mUnk_18;
    /* 1C */ PlayerLinkActor_A0_1C* mUnk_1C;
    /* 20 */ PlayerLinkActor_A0_38* mUnk_20;
    /* 24 */ void* mUnk_24;
    /* 28 */ PlayerLinkActor_A0_28* mUnk_28;
    /* 2C */ PlayerLinkActor_A0_2C mUnk_2C;
    /* 30 */ u16 mUnk_30;
    /* 32 */ unk16 mUnk_32;
    /* 34 */ PlayerLinkActor_A0_34 mUnk_34;
    /* 38 */ PlayerLinkActor_A0_38* mUnk_38;
    /* 3C */ PAD(0x3C, 0x5C);
    /* 5C */ UnkStruct_PlayerGet_64 mUnk_5C;
    /* 68 */ LinkState mState;
    /* 6C */ unk32 mUnk_6C;
    /* 70 */ u32 mUnk_70;
    /* 74 */ unk32 mUnk_74;
    /* 78 */ bool mUnk_78;
    /* 79 */ PAD(0x79, 0x7D);
    /* 7D */ bool mUnk_7D;
    /* 7E */ bool mUnk_7E;
    /* 80 */ LinkStateBase* mUnk_80; // see `UnkStruct_ov000_020b2cec`
    /* 84 */ PlayerLinkActor_A0_84 mUnk_84;
    /* 94 */

    // check is state is default or lift/throw
    const bool UnkCheck1() const {
        return (u32) this->mState - LinkState_ActorThrow <= 2;
    }

    PlayerLinkActor_A0(ItemManager* pItemMgr, UnkStruct_027e0ce0_40* param2, PlayerActorBase* pPlayer,
                       PlayerLinkActor_9C* param4);
    ~PlayerLinkActor_A0();

    // overlay 0
    void func_ov000_02091ea0();
    bool func_ov000_02091f08(LinkStateType stateType);
    void func_ov000_020921e4(LinkState state);
    void func_ov000_02092e38();
    void func_ov000_02092648(unk32 param1);
    void func_ov000_02092ea8(unk32 param1, unk32 param2);
    void func_ov000_02092ecc(void* param1, bool param2);
    bool func_ov000_02093068();
    bool func_ov000_020930b8(bool param1);
    unk32 func_ov000_0209316c();
    unk32 func_ov000_02093250(bool param1);
    bool func_ov000_02093340();
    bool func_ov000_02093438();
    bool func_ov000_0209360c();
    u8 func_ov000_02093650();
    bool func_ov000_020936c4();
    void func_ov000_020936ec();
    u32 func_ov000_02093718();
    u8 func_ov000_0209378c(); // bool?
    unk32 func_ov000_020938a4();
    unk32 func_ov000_020938d0();
    void func_ov000_02093a04();
    LinkStateActorPush_60* func_ov000_02093ad8();
    RefStruct* func_ov000_02093b84();
    bool func_ov000_02093bc8(unk32 param1);
    void func_ov000_02093d0c();
    bool func_ov000_02093da0(bool param1);
    bool func_ov000_02093f58();
    bool func_ov000_02093f74(RefStruct ref);
    void func_ov000_02093fd0();
    void func_ov000_02093fe8();

    // data_ov000_020b2cec
    void func_ov000_02094014(void); // LinkStateType_30
    void func_ov000_02094034(void); // LinkStateType_ItemPanFlute
    void func_ov000_02094054(void); // LinkStateType_ItemBomb
    void func_ov000_02094084(void); // LinkStateType_ItemSandrod
    void func_ov000_020940a4(void); // LinkStateType_ItemBow
    void func_ov000_020940c4(void); // LinkStateType_ItemWhip
    void func_ov000_020940e4(void); // LinkStateType_ItemBoomerang
    void func_ov000_02094104(void); // LinkStateType_ItemTornado
    void func_ov000_02094124(void); // LinkStateType_22
    void func_ov000_02094154(void); // LinkStateType_21
    void func_ov000_02094174(void); // LinkStateType_20
    void func_ov000_02094194(void); // LinkStateType_19
    void func_ov000_020941b4(void); // LinkStateType_Stamp
    void func_ov000_020941d4(void); // LinkStateType_MapDraw
    void func_ov000_020941f4(void); // LinkStateType_16
    void func_ov000_02094214(void); // LinkStateType_15
    void func_ov000_02094234(void); // LinkStateType_14
    void func_ov000_02094254(void); // LinkStateType_13
    void func_ov000_02094274(void); // LinkStateType_12
    void func_ov000_02094294(void); // LinkStateType_PlayerGet
    void func_ov000_020942b4(void); // LinkStateType_10
    void func_ov000_020942e4(void); // LinkStateType_9
    void func_ov000_02094304(void); // LinkStateType_8
    void func_ov000_02094324(void); // LinkStateType_7
    void func_ov000_02094344(void); // LinkStateType_6
    void func_ov000_02094364(void); // LinkStateType_5
    void func_ov000_02094384(void); // LinkStateType_ActorCarry
    void func_ov000_020943a4(void); // LinkStateType_3
    void func_ov000_020943c4(void); // LinkStateType_Roll
    void func_ov000_020943e4(void); // LinkStateType_Stun
    void func_ov000_02094404(void); // LinkStateType_Default

    // overlay 1
    void func_ov001_020bd2e0();
    void func_ov001_020bd358();
    void func_ov001_020bd388(bool param1, bool param2);

    // overlay 31
    void func_ov031_020dda80(unk32 param1);
    bool func_ov031_020dda94();
    void func_ov031_020ddaf0(u32 data1, u32 data2);
    void func_ov031_020ddb10();
    void func_ov031_020ddbe4(const VecFx32* param1, fx32 param2, UnkAngleStruct param3, u8 param4);
    void func_ov031_020ddc5c(s32 direction, const VecFx32* param2, LinkState state1, LinkState state2);
    void func_ov031_020ddcd8(VecFx32* param1, UnkAngleStruct param2);
    void func_ov031_020ddda8(VecFx32* param1, UnkAngleStruct param2);
    void func_ov031_020dddf8();
    void func_ov031_020dde30(unk32 param1, unk32 param2, unk32 param3);
    void func_ov031_020dde6c();
    void func_ov031_020ddf20(unk8 param1);
    void func_ov031_020ddf44();
    void func_ov031_020ddf6c(unk32 param1, const VecFx32* param2);
    void func_ov031_020ddfac(unk32 param1, const VecFx32* param2);
    bool func_ov031_020ddfec(unk32 param1, RefStruct ref);

    // overlay 82
    void func_ov082_02158654();
    void func_ov082_02158758(unk32 param1);
    void func_ov082_02158810(unk32 param1);
};

class PlayerLinkActor_A4 {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */ bool mUnk_08;
    /* 09 */ unk8 mUnk_09;
    /* 0A */ unk8 mUnk_0A;
    /* 0B */ unk8 mUnk_0B;
    /* 0C */

    PlayerLinkActor_A4(PlayerActorBase* pPlayer, PlayerLinkActor_A0* param2);
    ~PlayerLinkActor_A4();

    void func_ov000_02089998(bool param1);
};

class PlayerLinkActor_134 {
public:
    /* 00 */ UnkStruct_PlayerGet_ec mUnk_00;
    /* 04 */ unk32 mUnk_04;
    /* 08 */

    PlayerLinkActor_134() :
        mUnk_00(NULL) {
        this->mUnk_04 = 0;
    }

    ~PlayerLinkActor_134() {
        this->func_ov031_020db0fc();
    }

    // overlay 31
    void func_ov031_020db0fc();
    void func_ov031_020db120(VecFx32* param1);
    void func_ov031_020db160(bool param1);
};

class PlayerLinkActor_1B0 : public UnkSystem7 {
public:
    /* 00 (base) */
    /* 04 */ unk32 mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */

    PlayerLinkActor_1B0();
    // ~PlayerLinkActor_1B0() {}
};

class PlayerLinkActor : public PlayerActorBase {
public:
    /* 000 (base) */
    /* 094 */ UnkStruct_027e0ce0_40_150* mUnk_094;
    /* 098 */ PlayerActorBase* mpZelda;
    /* 09C */ PlayerLinkActor_9C* mUnk_09C;
    /* 0A0 */ PlayerLinkActor_A0* mUnk_0A0;
    /* 0A4 */ PlayerLinkActor_A4 mUnk_0A4;
    /* 0B0 */ u32 mUnk_0B0;
    /* 0B4 */ bool mUnk_0B4;
    /* 0B5 */ bool mUnk_0B5;
    /* 0B6 */ bool mUnk_0B6;
    /* 0B7 */ u8 mUnk_0B7;
    /* 0B8 */ u8 mUnk_0B8;
    /* 0B9 */ bool mUnk_0B9;
    /* 0BA */ bool mUnk_0BA;
    /* 0BB */ bool mUnk_0BB;
    /* 0BC */ CellAnimObject mUnk_0BC;
    /* 134 */ PlayerLinkActor_134* mUnk_134;
    /* 138 */ CellAnimObject mUnk_138; // sanctuary link icon animation
    /* 1B0 */ PlayerLinkActor_1B0 mUnk_1B0[3];
    /* 1D4 */

    PlayerLinkActor(unk32 param1, ItemManager* param2, UnkStruct_027e0ce0_40* param3, UnkStruct_027e0ce0_40_150* param4);
    ~PlayerLinkActor();

    // overlay 1
    void func_ov001_020bcb60(PlayerActorBase* pZelda);
    void func_ov001_020bcb70();
    void func_ov001_020bcba8();
    void func_ov001_020bcbd0(VecFx32* pVec);

    // overlay 17
    bool func_ov017_020bd6b8();
    unk32 func_ov017_020bd6e0(bool param1);
    void func_ov017_020bd758();
    void func_ov017_020bd788(bool param1);
    void func_ov017_020bdcf4(unk32 param1, unk32 param2);
    void func_ov017_020bdd84(void* param1, unk32 param2);
    void func_ov017_020bdf48(s8* param1, unk32 param2, void* param3, UnkStruct_ov019_020d24c8_28_258_00* param4);
    void func_ov017_020be098();

    // overlay 21
    void func_ov021_020ebda0();
    void func_ov021_020ebda0(unk32 param1);

    // overlay 31
    void func_ov031_020dccbc();
    void func_ov031_020dccf0();
    void func_ov031_020dcd20();

    // overlay 34
    void func_ov034_021223f0(bool param1);

    // overlay 58
    void func_ov058_02152a24();
    void func_ov058_021529c4();

    // overlay 93
    void func_ov093_0216ce24(const VecFx32* param1);
};
