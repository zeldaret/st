#pragma once

#include "global.h"
#include "types.h"
#include "versions.h"

#include "Player/LinkStateBase.hpp"
#include "Render/ModelRender.hpp"
#include "Unknown/Common.hpp"
#include "math.hpp"

enum GIModel_ {
    GIModel_None = 0,
    GIModel_stmp = 'stmp',
    GIModel_shdA = 'shdA',
    GIModel_rupR = 'rupR',
    GIModel_trnd = 'trnd',
    GIModel_litA = 'litA',
    GIModel_stlb = 'stlb',
    GIModel_keyB = 'keyB',
    GIModel_ring = 'ring',
    GIModel_gold = 'gold',
    GIModel_bmst = 'bmst',
    GIModel_makA = 'makA',
    GIModel_bmrn = 'bmrn',
    GIModel_ptmL = 'ptmL',
    GIModel_star = 'star',
    GIModel_poit = 'poit',
    GIModel_cloB = 'cloB',
    GIModel_crwn = 'crwn',
    GIModel_rupL = 'rupL',
    GIModel_mons = 'mons',
    GIModel_swdA = 'swdA',
    GIModel_beee = 'beee',
    GIModel_makB = 'makB',
    GIModel_szku = 'szku',
    GIModel_keyN = 'keyN',
    GIModel_srod = 'srod',
    GIModel_pnec = 'pnec',
    GIModel_frcY = 'frcY',
    GIModel_prlA = 'prlA',
    GIModel_poiF = 'poiF',
    GIModel_bowB = 'bowB',
    GIModel_sold = 'sold',
    GIModel_apdM = 'apdM',
    GIModel_hrtu = 'hrtu',
    GIModel_poiD = 'poiD',
    GIModel_poi5 = 'poi5',
    GIModel_pflt = 'pflt',
    GIModel_rbnt = 'rbnt',
    GIModel_cloA = 'cloA',
    GIModel_arst = 'arst',
    GIModel_revY = 'revY',
    GIModel_swdB = 'swdB',
    GIModel_bomb = 'bomb',
    GIModel_litD = 'litD',
    GIModel_revP = 'revP',
    GIModel_rupB = 'rupB',
    GIModel_Lcmp = 'Lcmp',
    GIModel_shdB = 'shdB',
    GIModel_gdpf = 'gdpf',
    GIModel_bmbM = 'bmbM',
    GIModel_przC = 'przC',
    GIModel_prlB = 'prlB',
    GIModel_poiP = 'poiP',
    GIModel_rupG = 'rupG',
    GIModel_revR = 'revR',
    GIModel_mrrn = 'mrrn',
    GIModel_zola = 'zola',
    GIModel_bowA = 'bowA',
    GIModel_bmbL = 'bmbL',
    GIModel_litC = 'litC',
    GIModel_bowl = 'bowl',
    GIModel_whip = 'whip',
    GIModel_coin = 'coin',
    GIModel_apdL = 'apdL',
    GIModel_poiS = 'poiS',
    GIModel_jade = 'jade',
    GIModel_glon = 'glon',
    GIModel_poiG = 'poiG',
    GIModel_litB = 'litB',
};

u32 func_ov000_020a4c00(ItemId itemId);

struct UnkStruct_ov110_02185dc8 {
    u16 mItemId;
    u16 mItemFlag;
};

class UnkStruct_ov110_021861ec {
public:
    /* 00 */ VecFx32 mUnk_00;
    /* 0C */

    UnkStruct_ov110_021861ec(fx32 x, fx32 y, fx32 z) {
        this->mUnk_00.x = x;
        this->mUnk_00.y = y;
        this->mUnk_00.z = z;
    }
};

class UnkStruct_PlayerGet_74 : public UnkStruct_PlayerGet_74_base {
public:
    /* 00 (base) */
    /* 14 */ LinkStateBase* mUnk_14;

    /* 00 */ virtual void vfunc_00(unk32 param1, unk32 param2) override;

    UnkStruct_PlayerGet_74(LinkStateBase* param1) {
        this->mUnk_14 = param1;
    }
};

class UnkStruct_PlayerGet_fc {
public:
    /* 00 */ UnkStruct_PlayerGet_ec* mUnk_00;
};

class PlayerGet_04 {
public:
    /* 00 */ RefStruct mUnk_00;
    /* 04 */ RefStruct mUnk_04;
    /* 08 */ unk32 mUnk_08;
    /* 0C */ ItemId mItemId;
    /* 10 */

    PlayerGet_04(unk32 param1, unk32 param2, unk32 param3, ItemId itemId) {
        this->mUnk_00.data = param1;
        this->mUnk_04.data = param2;
        this->mUnk_08      = param3;
        this->mItemId      = itemId;
    }
};

class PlayerGet : public LinkStateBase {
public:
    /* 000 (base) */
    /* 054 */ PlayerGet_04 mUnk_54;
    /* 064 */ UnkStruct_PlayerGet_64_2 mUnk_64;
    /* 068 */ unk32 mUnk_68;
    /* 06C */ unk32 mUnk_6C; // scale
    /* 070 */ UnkAngleStruct mAngle;
    /* 070 */ u8 mUnk_72; // probably bools
    /* 070 */ u8 mUnk_73; // probably bools
    /* 074 */ UnkStruct_PlayerGet_74 mUnk_74;
    /* 08C */ ModelRender mUnk_8C;
    /* 0EC */ UnkStruct_PlayerGet_ec mUnk_EC[4];
    /* 0FC */ void* mUnk_FC;
    /* 100 */

    /* 04 */ virtual ~PlayerGet() override;
    /* 0C */ virtual void vfunc_0C(const UnkStruct_PlayerGet_vfunc_0C_param1* param1) override;
    /* 10 */ virtual void vfunc_10(LinkState state, unk32 param2) override;
    /* 18 */ virtual void vfunc_18(unk32 param1, LinkState state, unk32 param3) override;

    PlayerGet(PlayerLinkActor_A0_84* param1);

#if IS_JP
    bool func_ov110_02186b8c();
#else
    bool func_ov110_02186b8c() {
        return true;
    }
#endif
};

extern const UnkStruct_ov110_021861ec data_ov110_021861ec;
