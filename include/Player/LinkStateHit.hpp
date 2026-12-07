#pragma once

#include "Player/LinkStateBase.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"

class LinkStateHit_BC {
public:
    /* 00 */ unk32 mUnk_00;
    /* 04 */ UnkSystem7 mUnk_04;
    /* 08 */

    LinkStateHit_BC(unk32 param1);

    // overlay 31
    void func_ov031_020e0284(UnkAngleStruct param1, unk32 param2, VecFx32* param3);
    void func_ov031_020e0368(UnkAngleStruct param1, unk32 param2);
    void func_ov031_020e0550(UnkAngleStruct param1, unk32 param2);
    void func_ov031_020e05fc();
};

class LinkStateHit : public LinkStateBase {
public:
    /* 00 (base) */
    /* 54 */ unk32 mUnk_54;
    /* 58 */ unk32 mUnk_58;
    /* 5C */ unk32 mUnk_5C;
    /* 60 */ VecFx32 mUnk_60;
    /* 6C */ unk32 mUnk_6C;
    /* 70 */ unk32 mUnk_70;
    /* 74 */ unk32 mUnk_74;
    /* 78 */ UnkStruct_ov031_Items_01_Derived2 mUnk_78;
    /* A8 */ VecFx32Cpp mUnk_A8;
    /* B4 */ unk32 mUnk_B4;
    /* B8 */ unk32 mUnk_B8;
    /* BC */ LinkStateHit_BC mUnk_BC;
    /* C4 */ LinkState mUnk_C4;
    /* C8 */ UnkAngleStruct mUnk_C8;
    /* CA */ u16 mUnk_CA;
    /* CC */ bool mUnk_CC;
    /* CD */ bool mUnk_CD;
    /* CE */ bool mUnk_CE;
    /* CF */ bool mUnk_CF;
    /* D0 */ unk16 mUnk_D0;
    /* D2 */ unk16 mUnk_D2;
    /* D4 */ unk16 mUnk_D4;

    const unk32 GetUnk54() const {
        return this->mUnk_54;
    }

    LinkStateHit(PlayerLinkActor_A0_84* param1);

    // data_ov031_02112bb4
    /* 00 */ virtual unk32 vfunc_00() override;
    /* 04 */ virtual ~LinkStateHit() override;
    /* 0C */ virtual void vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1* param1) override;
    /* 10 */ virtual void vfunc_10(LinkState state, unk32 param2) override;

    // overlay 31
    void func_ov031_020de388(fx32 param1, VecFx32* param2);
    void func_ov031_020de458(fx32 param1, VecFx32* param2);
    bool func_ov031_020de664(fx32 param1, Sphere* param2, Sphere* param3);
    void func_ov031_020de80c(unk32 param1);
    bool func_ov031_020de838(VecFx32* param1, VecFx32* param2, UnkStruct_ov031_02112b40* param3);
    void func_ov031_020de8ec(unk32 arg1);
    unk32 func_ov031_020de9a8(const UnkStruct_ov000_0208a38c* param1);
    bool func_ov031_020e0110(unk32 param1, fx32 param2);

    static LinkState func_ov031_020de944(LinkState state);
};

extern unk16 data_ov082_02158850;
