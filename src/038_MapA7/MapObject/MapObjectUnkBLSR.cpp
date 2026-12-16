//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkBLSR.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkBLSR);

MapObject* MapObjectProfileUnkBLSR::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkBLSR();
}

MapObjectProfileUnkBLSR::MapObjectProfileUnkBLSR() :
    MapObjectProfile(MapObjectId_BLSR) {}

MapObjectUnkBLSR::MapObjectUnkBLSR() {}

void MapObjectUnkBLSR::func_ov038_0211e548(void) {}
void MapObjectUnkBLSR::func_ov038_0211e6a0(void) {}
void MapObjectUnkBLSR::func_ov038_0211e6a4(void) {}
void MapObjectUnkBLSR::func_ov038_0211e6ec(void) {}

MapObjectUnkBLSR::~MapObjectUnkBLSR() {}
MapObjectProfileUnkBLSR::~MapObjectProfileUnkBLSR() {}
