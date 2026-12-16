//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkSTSV.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkSTSV);

MapObject* MapObjectProfileUnkSTSV::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkSTSV();
}

MapObjectProfileUnkSTSV::MapObjectProfileUnkSTSV() :
    MapObjectProfile(MapObjectId_STSV) {}

MapObjectUnkSTSV::MapObjectUnkSTSV() {}

void MapObjectUnkSTSV::func_ov084_021606e4(void) {}
void MapObjectUnkSTSV::func_ov084_02160738(void) {}

MapObjectUnkSTSV::~MapObjectUnkSTSV() {}
MapObjectProfileUnkSTSV::~MapObjectProfileUnkSTSV() {}
