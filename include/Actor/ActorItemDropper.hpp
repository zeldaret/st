#pragma once

#include "Actor/Actor.hpp"
#include "Unknown/UnkStruct_ov031_Items.hpp"

class ActorItemDropper_F0 : public UnkStruct_ov031_Items_00 {
public:
    /* 00 (base) */
    /* 04 */ u16 mUnk_F4;
    /* 08 */ Actor* mpActor;
    /* 0C */

    ActorItemDropper_F0(Actor* pActor);

    // data_ov031_02113fb8
    /* 00 */ virtual ~ActorItemDropper_F0() override;
    /* 08 */ virtual bool vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) override;
    /* 0C */ virtual bool vfunc_0C(RefStruct ref, UnkStruct_ov031_020e54d4* param2, const VecFx32* param3,
                                   const VecFx32* param4) override;
};

class UnkStruct_ov031_02113f9c : public UnkStruct_ov031_Items_00 {
public:
    /* 00 (base) */
    /* 04 */ unk32 mUnk_04;
    /* 08 */ UnkStruct_ov031_020e5d18_00 mUnk_08;

    UnkStruct_ov031_02113f9c() :
        mUnk_08(0) {}

    // data_ov031_02113f9c
    /* 08 */ virtual bool vfunc_08(const UnkStruct_ov031_020f3310* param1, unk32 param2) override;
};

// base class for actors which purpose is drop an item (pots, item flowers and rocks)
class ActorItemDropper : public Actor {
public:
    /* 000 (base) */
    /* 094 */ UnkStruct_ov031_Items_01_Derived5 mUnk_94;
    /* 0C4 */ Actor_9C mUnk_C4;
    /* 0E4 */ unk32 mUnk_E4;
    /* 0E8 */ unk32 mUnk_E8;
    /* 0EC */ u16 mUnk_EC;
    /* 0EE */ PAD(0x0EE, 0xF0);
    /* 0F0 */ ActorItemDropper_F0 mUnk_F0;
    /* 0FC */ Sphere mUnk_FC;
    /* 10C */ unk32 mUnk_10C;
    /* 110 */

    ActorItemDropper();

    // data_ov031_02113fd4
    /* 18 */ virtual bool Init(unk32 param1) override;
    /* 20 */ virtual void Update() override;
    /* 24 */ virtual void vfunc_24() override;
    /* 38 */ virtual bool Grab(ActorGrabParams grabParams) override;
    /* 3C */ virtual bool Drop(ActorGrabParams grabParams, const VecFx32* pVel) override;
    /* 40 */ virtual void vfunc_40() override;
    /* 44 */ virtual void vfunc_44() override;
    /* 54 */ virtual fx32 vfunc_54();
    /* 58 */ virtual unk32 vfunc_58();
    /* 5C */ virtual void vfunc_5C(ActorState state) = 0;
    /* 60 */ virtual void vfunc_60();
    /* 64 */ virtual void vfunc_64(unk32 param1);

    // overlay 31
    void func_ov031_020efec0();
    void func_ov031_020efed8();
    void func_ov031_020eff04();
    void func_ov031_020effbc(const VecFx32* param1);
    void func_ov031_020f0094();
    void func_ov031_020f0098();
    void func_ov031_020f009c();
    void func_ov031_020f00a0();
    void func_ov031_020f00c4();
    void func_ov031_020f0198();
    void func_ov031_020f01ac();
    void func_ov031_020f0220();
    void func_ov031_020f0244();
    void func_ov031_020f0450(unk32 param1);
    void func_ov031_020f04a8();
    void func_ov031_020f04dc();
    void func_ov031_020f0514();
    void func_ov031_020f0680();
    void func_ov031_020f0740();
    bool func_ov031_020f0820();
};
