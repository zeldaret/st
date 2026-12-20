#include "CommonFuncs.hpp"
#include "RomFS.hpp"
#include "WorkBuffer.hpp"
#include "global.h"

THUMB_BEGIN

SimpleArchiveMount::SimpleArchiveMount(const char* path, bool param2) :
    mpPath(path),
    mUnk_0C(param2) {}

SimpleArchiveMount::~SimpleArchiveMount() {
    func_02000cdc(this->mpBuffer);
}

void SimpleArchiveMount::func_020154ec(const char* drive) {
    this->mpBuffer = RomFS_LoadArchive(0, SimpleWorkBuffer::func_02015338(), drive, this->mpPath, -32, this->mUnk_0C);
    this->mpDrive  = drive;
}

THUMB_END
