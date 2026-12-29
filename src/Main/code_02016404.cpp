#include "Files/FileLoader.hpp"
#include "global.h"
#include "nitro/gx/gx_vram.h"
#include "nitro/gx/macros.h"
#include "types.h"

#include <nns/g2d/g2d.h>

THUMB_BEGIN

bool FileLoaderMounted::func_02016404() {
    bool isFileUnset = this->mpFile == NULL;
    this->Load(0x10);
    return isFileUnset;
}

UnkG2DStruct2* FileLoaderMounted::func_0201641c(UnkG2DCallback1 callback) {
    UnkG2DStruct2* sp0 = NULL;

    if (this->func_02016404()) {
        callback(this->mpFile, &sp0);
    } else {
        UnkG2DStruct1* temp_r0_2 = NNS_G2dFindBinaryBlock(this->mpFile, MAGIC_NCGR_SECTION_CHAR);

        if (temp_r0_2 != NULL) {
            sp0 = &temp_r0_2->unk_08;
        }
    }

    return sp0;
}

UnkG2DStruct2* FileLoaderMounted::func_0201644c() {
    UnkG2DStruct2* sp0 = NULL;

    if (this->func_02016404()) {
        func_0200af74(this->mpFile, &sp0);
    } else {
        UnkG2DStruct1* temp_r0_2 = NNS_G2dFindBinaryBlock(this->mpFile, MAGIC_NSCR_SECTION_SCRN);

        if (temp_r0_2 != NULL) {
            sp0 = &temp_r0_2->unk_08;
        }
    }

    return sp0;
}

UnkG2DStruct2* FileLoaderMounted::func_02016480() {
    return this->func_0201641c(func_0200af14);
}

UnkG2DStruct2* FileLoaderMounted::func_02016490() {
    return this->func_0201641c(func_0200aee4);
}

UnkG2DStruct2* FileLoaderMounted::func_020164a0() {
    UnkG2DStruct2* sp0 = NULL;

    if (this->func_02016404()) {
        func_0200af44(this->mpFile, &sp0);
    } else {
        UnkG2DStruct1* temp_r0_2 = NNS_G2dFindBinaryBlock(this->mpFile, MAGIC_NCLR_SECTION_PLTT);

        if (temp_r0_2 != NULL) {
            sp0 = &temp_r0_2->unk_08;
        }
    }

    return sp0;
}

UnkG2DStruct2* FileLoaderMounted::func_020164d4() {
    UnkG2DStruct2* sp0 = NULL;

    if (this->func_02016404()) {
        func_0200ae48(this->mpFile, &sp0);
    } else {
        UnkG2DStruct1* temp_r0_2 = NNS_G2dFindBinaryBlock(this->mpFile, MAGIC_NCER_SECTION_CEBK);

        if (temp_r0_2 != NULL) {
            sp0 = &temp_r0_2->unk_08;
        }
    }

    return sp0;
}

UnkG2DStruct2* FileLoaderMounted::func_02016508() {
    UnkG2DStruct2* sp0 = NULL;

    if (this->func_02016404()) {
        func_0200ad54(this->mpFile, &sp0);
    } else {
        UnkG2DStruct1* temp_r0_2 = NNS_G2dFindBinaryBlock(this->mpFile, MAGIC_UNK_SECTION_ABNK);

        if (temp_r0_2 != NULL) {
            sp0 = &temp_r0_2->unk_08;
        }
    }

    return sp0;
}

s32 FileLoaderMounted::func_0201653c(s32 param1, ScreenType screen, bool param3) {
    UnkG2DStruct3 sp4;
    GXOBJVRamModeChar mode;
    UnkG2DStruct2* temp_r5;

    func_020092a8(&sp4);
    temp_r5 = this->func_02016490();

    if (screen == ScreenType_Bottom) {
        mode = GX_GetOBJVRamModeChar();
    } else {
        mode = GXS_GetOBJVRamModeChar();
    }

    UnkG2DCallback2 var_r6 = func_02009510;

    if (mode != GX_OBJVRAMMODE_CHAR_2D) {
        var_r6 = func_020092f8;
    }

    if (!param3) {
        var_r6(temp_r5, param1, screen == ScreenType_Bottom ? 0x01 : 0x02, &sp4);
    }

    return temp_r5->unk_10;
}

THUMB_END

//! TODO: figure out the type
static char data_02049bfc[0x304];

void func_0201659c(void) {
    func_0200e214(&data_02049bfc);
}
