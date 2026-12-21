#include "Actor/Actor.hpp"
#include "CommonFuncs.hpp"
#include "Player/PlayerGet.hpp"
#include "Render/ModelRender.hpp"
#include "Unknown/Common.hpp"
#include "nitro/types.h"

#include <string.h>

extern const char* data_ov000_020aa240; // .nsbtx
extern const char* data_ov000_020aa248; // .nsbmd

static char data_ov031_02114804[8] = "test";

UnkActorSystem4::UnkActorSystem4() :
    ModelRender(NULL) {}

void UnkActorSystem4::func_ov031_020f7864(ItemId itemId) {
    wchar_t pathBuffer[29];
    wchar_t modelPath[32];
    wchar_t idStr[4];

    idStr[0] = L'\0';
    idStr[2] = L'\0';

    u32 temp_r0 = func_ov000_020a4c00(itemId);

    if (temp_r0 == 0x00) {
        strncpy((char*) idStr, "test", 4);
    } else {
        func_02015ea8(temp_r0, (char*) idStr);
    }

    pathBuffer[ARRAY_LEN(pathBuffer) - 1] = L'\0';
    strncpy((char*) pathBuffer, "Player/get/", sizeof(pathBuffer) - 1);
    size_t l = strlen((char*) pathBuffer);
    strncpy((char*) pathBuffer + l, (char*) idStr, sizeof(pathBuffer) - 1 - l);

    modelPath[ARRAY_LEN(modelPath) - 1] = L'\0';
    strncpy((char*) modelPath, (char*) pathBuffer, sizeof(modelPath) - 1);
    l = strlen((char*) modelPath);
    strncpy((char*) modelPath + l, data_ov000_020aa248, sizeof(modelPath) - 1 - l);

    FileLoaderBuffer fs4((char*) modelPath, 0, this->mUnk_60, 0x3F68);
    fs4.Load(0x10);

    strncpy((char*) modelPath, (char*) pathBuffer, sizeof(modelPath) - 1);
    l = strlen((char*) modelPath);
    strncpy((char*) modelPath + l, data_ov000_020aa240, sizeof(modelPath) - 1 - l);

    FileLoaderWorkBuf fs2((char*) modelPath, 0);
    BMDSectionModel* res = func_ov000_0205abcc(&fs4, &fs2, 0x00, 0x01, 0x00);

    this->vfunc_08(NNS_G3dGetMdl(res));
}

void UnkActorSystem4::func_ov031_020f7a20() {
    this->mUnk_60 = ::operator new(0x3F68, HeapIndex_Main);
}

void UnkActorSystem4::func_ov031_020f7a44() {
    ::operator delete(this->mUnk_60);
}
