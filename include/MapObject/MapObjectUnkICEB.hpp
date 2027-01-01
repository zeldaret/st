#pragma once

#include "Actor/ActorUnkPSWB.hpp"
#include "MapObject/MapObject.hpp"
#include "MapObject/MapObjectProfile.hpp"
#include "Render/ModelRender.hpp"
#include "global.h"
#include "nitro/types.h"

class MapObjectUnkICEB : public MapObject {
public:
    /* 00 (base) */
    /* 40 */ unk32 mUnk_40;
    /* 44 */ UnkSystem6_Derived2 mUnk_44;
    /* 50 */ unk16 mUnk_50;
    /* 52 */ unk16 mUnk_52;
    /* 54 */ unk16 mUnk_54;
    /* 56 */ unk16 mUnk_56;
    /* 58 */ unk16 mUnk_58;
    /* 5A */ unk8 mUnk_5A;
    /* 5B */ unk8 mUnk_5B;
    /* 5C */ unk32 mUnk_5C[4];
    /* 6C */ unk8 mUnk_6C;
    /* 6D */ unk8 mUnk_6D;

    MapObjectUnkICEB();

    /* 30 */ virtual ~MapObjectUnkICEB() override;

    void func_ov094_02173c10(void);
    void func_ov094_02173c40(void);
    void func_ov094_02173d34(void);
    void func_ov094_0217425c(void);
    void func_ov094_021742d8(void);
    void func_ov094_02174360(void);
    void func_ov094_0217448c(void);
    void func_ov094_0217460c(void);
    void func_ov094_02174694(void);
    void func_ov094_021746ac(void);
    void func_ov094_021746cc(void);
    void func_ov094_02174870(void);
    void func_ov094_02174888(void);
};

class MapObjectProfileUnkICEB : public MapObjectProfile_Derived2 {
public:
    /* 00 (base) */
    /* D4 */ ActorProfileUnkPSWB_Base_D8 mUnk_D4;
    /* F8 */

    MapObjectProfileUnkICEB();
    ~MapObjectProfileUnkICEB();

    /* 0C */ virtual MapObject* Create();

    static MapObjectProfileUnkICEB* GetProfile();
};
