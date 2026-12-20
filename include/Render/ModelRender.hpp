#pragma once

#include "global.h"
#include "math.hpp"
#include "nitro/fx.h"
#include "nns/g3d/sbc.h"
#include "profile.hpp"
#include "types.h"

#include <nns/g3d/g3d.h>

class UnkSystem5;
class UnkStruct_PlayerGet_50;
class Actor;
extern "C" void* func_ov000_02057750(size_t allocSize);

typedef void (*UnkSystem4_UnkCallback)(Actor*, G3d_RenderState*);

class ModelRenderBase {
public:
    /* 00 (vtable) */
    /* 04 */ G3d_Model* mpModel;
    /* 08 */

    ModelRenderBase(G3d_Model* pModel) :
        mpModel(pModel) {}

    // data_ov000_020b1a98
    /* 00 */ virtual ~ModelRenderBase();
    /* 08 */ virtual void vfunc_08(G3d_Model* pModel);
    /* 0C */ virtual void vfunc_0C()                                                  = 0;
    /* 10 */ virtual void vfunc_10(VecFx32* param1, MtxFx33* param2, VecFx32* param3) = 0;
    /* 14 */ virtual void vfunc_14(MtxFx33* param1, VecFx32* param2)                  = 0;
    /* 18 */ virtual void vfunc_18(VecFx32* param1)                                   = 0;
    /* 1C */

    // itcm
    void func_01ffc5a0(unk32 param1, UnkAngleStruct param2, VecFx32* param3);
    void func_01ffc634(VecFx32* param1, UnkAngleStruct param2, VecFx32* param3);
    void func_01ffc6d4(UnkAngleStruct angleStruct, VecFx32* pos);

    // overlay 0
    void func_ov000_02057cb0();
    unk32 func_ov000_02057f18(const void* param1);
    unk32 func_ov000_02057f40(const void* param1);
    const G3d_Model_14* func_ov000_02057ee0() const;
};

class ModelRender : public ModelRenderBase {
public:
    /* 00 (base) */
    /* 08 */ G3d_RenderObject mRenderObj;
    /* 5C */ unk32 mUnk_5C; // G3d_BoneMtxStruct?
    /* 60 */

    ModelRender(G3d_Model* pModel);

    // data_ov000_020b1a6c
    /* 00 */ virtual ~ModelRender();
    /* 08 */ virtual void vfunc_08(G3d_Model* pModel) override;
    /* 0C */ virtual void vfunc_0C() override;
    /* 10 */ virtual void vfunc_10(VecFx32* param1, MtxFx33* param2, VecFx32* param3) override; // SetTransform?
    /* 14 */ virtual void vfunc_14(MtxFx33* param1, VecFx32* param2) override;                  // SetRotationTranslation?
    /* 18 */ virtual void vfunc_18(VecFx32* param1) override;
    /* 1C */ virtual void vfunc_1C(G3d_RenderState* param1);
    /* 20 */ virtual void vfunc_20();

    void func_ov000_02057c38(unk32 param1, unk32 param2);
    void func_ov000_02057d20(u8 numBones);
    void func_ov000_02057d3c(G3d_BoneMtxStruct* pCacheJntAnm);
    void func_ov000_02057d9c();
    void func_ov000_02057c98(UnkSystem5* param1);
    void func_ov000_02057cc8();
    void func_ov000_02057cf4();

    void func_ov000_0209a7b8(void* param1, UnkSystem4_UnkCallback param2);
};

class UnkSystem6_Derived1 : public ModelRenderBase {
public:
    /* 00 (base) */
    /* 08 */

    UnkSystem6_Derived1(G3d_Model* pModel) :
        ModelRenderBase(pModel) {}

    // data_ov000_020b1a48
    /* 00 */ virtual ~UnkSystem6_Derived1() override {}
    /* 10 */ virtual void vfunc_10(VecFx32* param1, MtxFx33* param2, VecFx32* param3) override;
    /* 14 */ virtual void vfunc_14(MtxFx33* param1, VecFx32* param2) override;
    /* 18 */ virtual void vfunc_18(VecFx32* param1) override;
};

class UnkSystem6_Derived2 : public UnkSystem6_Derived1 {
public:
    /* 00 (base) */
    /* 08 */ bool mUnk_08;
    /* 0C */

    UnkSystem6_Derived2() :
        UnkSystem6_Derived1(NULL) {}

    UnkSystem6_Derived2(G3d_Model* pModel) :
        UnkSystem6_Derived1(pModel) {}

    UnkSystem6_Derived2(G3d_Model* pModel, bool param2) :
        UnkSystem6_Derived1(pModel),
        mUnk_08(param2) {}

    UnkSystem6_Derived2(bool param2) :
        UnkSystem6_Derived1(NULL),
        mUnk_08(param2) {}

    // data_ov000_020b1968
    /* 00 */ virtual ~UnkSystem6_Derived2() {}
    /* 0C */ virtual void vfunc_0C() override;
};

class ModelRender_ov000_020b198c : public ModelRenderBase {
public:
    /* 00 (base) */
    /* 08 */ unk8 mUnk_08;
    /* 09 */ PAD(0x09, 0x0A);
    /* 0A */ unk16 mUnk_0A;
    /* 0C */ unk16 mUnk_0C;
    /* 0E */

    // func_ov000_020578e8
    ModelRender_ov000_020b198c(G3d_Model* pModel, unk8 param2);

    // data_ov000_020b198c
    /* 08 */ virtual void vfunc_08(G3d_Model* pModel) override; // func_ov000_02057908
    /* 0C */ virtual void vfunc_0C() override;                  // func_ov000_0205793c
    /* 10 */ virtual void vfunc_10(VecFx32* param1, MtxFx33* param2, VecFx32* param3) override;
    /* 14 */ virtual void vfunc_14(MtxFx33* param1, VecFx32* param2) override;
    /* 18 */ virtual void vfunc_18(VecFx32* param1) override;

    void func_ov000_02057ed8(G3d_Model* pModel);
    unk32 func_ov000_02057ef4();
};

// this seems to be some kind of animation player?
class UnkStruct_PlayerGet_50 {
public:
    /* 00 */ u16 mUnk_00;
    /* 02 */ u16 mUnk_02;
    /* 04 */ fx32 mUnk_04;
    /* 08 */ fx32 mUnk_08;
    /* 0C */ fx32 mUnk_0C;
    /* 10 */ fx32 mUnk_10;
    /* 14 */ unk32 mUnk_14;
    /* 18 */

    // itcm
    bool func_01ff8fa8();

    // main
    void func_02015030();
    void func_02015054(unk32 param1, unk32 param2);
    bool func_02015080(unk32 param1) const;
    bool func_02015244();
    void func_02015284();
    void func_02015300();

    static void func_02015008(u32* param1, u32 param2);
};

class UnkSystem5 {
public:
    /* 00 */ G3d_Model* mpModel;
    /* 04 */ UnkStruct_PlayerGet_50 mUnk_04;
    /* 1C */ G3d_Animation* mUnk_1C; // this is param1
    /* 20 */

    //! TODO: change type of param1
    UnkSystem5(void* param1, G3d_Model* pModel);

    void func_01ffc3b4();

    void func_ov000_020577a4(UnkStruct_ov000_02058a84* param1, unk32 param2, BOOL param3);
    void func_ov000_020577f8(unk32 param1);
    void func_ov000_020578a4(unk32 param1, unk32 param2);
};

class UnkSystem5_Derived1 {
public:
    /* 00 */ UnkSystem5 mUnk_00;

    UnkSystem5_Derived1(void* param1, G3d_Model* param2, UnkStruct_ov000_02058a84* param3) :
        mUnk_00(param1, param2) {
        BOOL value = false;

        if (!(param3->mUnk_08 & 2)) {
            value = true;
        }

        this->mUnk_00.func_ov000_020577a4(param3, 0, value);
    }
};

class UnkSystem5_Derived2 {
public:
    /* 00 */ UnkSystem5 mUnk_00;
    /* 20 */ unk32 mUnk_20;
    /* 24 */ PAD(0x24, 0x40);
    /* 40 */

    UnkSystem5_Derived2(UnkStruct_ov000_02058a84* param1, G3d_Model* param2) :
        mUnk_00(&this->mUnk_20, param2) {
        this->mUnk_00.func_ov000_020577a4(param1, 0, false);
    }
};

class UnkSystem5_Derived3 {
public:
    /* 00 */ UnkSystem5 mUnk_00;
    /* 20 */ unk32 mUnk_20;
    /* 24 */ PAD(0x24, 0x60);
    /* 60 */

    UnkSystem5_Derived3(G3d_Model* param1) :
        mUnk_00(&this->mUnk_20, param1) {}
};

class ModelRender_Derived1 : public ModelRender {
public:
    /* 00 (base) */
    /* 60 */ unk32 mUnk_60;
    /* 64 */ unk32 mUnk_64;
    /* 68 */ unk32 mUnk_68;
    /* 6C */

    ModelRender_Derived1(unk32 param2, void* param3);
    ModelRender_Derived1(G3d_Model* pModel, unk32 param2, void* param3);

    // data_ov000_020b1be4
    /* 00 */ virtual ~ModelRender_Derived1() override {}
    /* 08 */ virtual void vfunc_08(G3d_Model* pModel) override;
    /* 1C */ virtual void vfunc_1C(G3d_RenderState* param1) override;

    // overlay 0
    unk32 func_ov000_0205a778(const char* param1);
    VecFx32* func_ov000_0205a7a8(unk32 param1);
    void func_ov000_0205a7e0(unk32 param1);
};

class ModelRender_Derived2 : public ModelRender_Derived1 {
public:
    /* 00 (base) */
    /* 6C */

    ModelRender_Derived2(G3d_Model* pModel, unk32 param2, void* param3) :
        ModelRender_Derived1(pModel, param2, param3) {}

    // data_ov024_020d84bc
    /* 00 */ virtual ~ModelRender_Derived2() override {}
};

class ModelRender_UnkSystem1 {
public:
    /* 00 */ UnkSystem5 mUnk_00;
    /* 20 */

    ModelRender_UnkSystem1(G3d_Model* pModel, size_t allocSize) :
        mUnk_00(func_ov000_02057750(allocSize), pModel) {}

    ~ModelRender_UnkSystem1();
};

class ModelRender_UnkSystem1_Derived1 : public ModelRender_UnkSystem1 {
public:
    /* 00 (base) */
    /* 20 */

    ModelRender_UnkSystem1_Derived1(G3d_Model* pModel, size_t allocSize);
};

extern "C" size_t func_0200b150(UnkStruct_ov000_02058a84* param1, G3d_Model* pModel);
class ModelRender_UnkSystem1_Derived2 : public ModelRender_UnkSystem1 {
public:
    /* 00 (base) */
    /* 20 */

    ModelRender_UnkSystem1_Derived2(UnkStruct_ov000_02058a84* param2, G3d_Model* pModel) :
        ModelRender_UnkSystem1(pModel, func_0200b150(param2, pModel)) {
        this->mUnk_00.func_ov000_020577a4(param2, 0, false);
    }
};

class ModelRender_UnkSystem1_Derived3 {
public:
    /* 00 */ ModelRender_UnkSystem1 mUnk_00;
    /* 20 */

    ModelRender_UnkSystem1_Derived3(UnkStruct_ov000_02058a84* param2, G3d_Model* pModel) :
        mUnk_00(pModel, func_0200b150(param2, pModel)) {
        bool value = false;

        if (!(param2->mUnk_06_b & 2)) {
            value = true;
        }

        this->mUnk_00.mUnk_00.func_ov000_020577a4(param2, 0, value);
    }
};

class PlayerLinkActor_A0_14_04 : public ModelRenderBase {
public:
    /* 00 (base) */
    /* 08 */ unk32 mUnk_08;
    /* 0C */ unk32 mUnk_0C;
    /* 10 */

    PlayerLinkActor_A0_14_04(G3d_Model* pModel);

    // data_ov000_020b1b2c
    /* 00 */ WEAK virtual ~PlayerLinkActor_A0_14_04() override {}
    /* 08 */ virtual void vfunc_08(G3d_Model* pModel) override;
    /* 0C */ virtual void vfunc_0C() override;
    /* 10 */ virtual void vfunc_10(VecFx32* param1, MtxFx33* param2, VecFx32* param3) override;
    /* 14 */ virtual void vfunc_14(MtxFx33* param1, VecFx32* param2) override;
    /* 18 */ virtual void vfunc_18(VecFx32* param1) override;
    /* 1C */
};
