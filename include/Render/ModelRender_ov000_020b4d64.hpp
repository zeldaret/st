#pragma once

// NPC Renderer ?
#include "Render/ModelRender.hpp"
// TODO : seems to be 0x70-byte long
class ModelRender_ov000_020b4d64 : public ModelRender {
public:
    /* 00 (base) */
    /* 60 */

    ModelRender_ov000_020b4d64(G3d_Model* pModel);

    // data_ov000_020b4d64
    /* 0C */ virtual void vfunc_0C() override;
    /* 1C */ virtual void vfunc_1C(G3d_RenderState* param1) override;
};
