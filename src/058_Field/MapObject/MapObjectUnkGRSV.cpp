//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkGRSV.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkGRSV);

MapObject* MapObjectProfileUnkGRSV::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkGRSV();
}

MapObjectProfileUnkGRSV::MapObjectProfileUnkGRSV() :
    MapObjectProfile(MapObjectId_GRSV) {}

MapObjectUnkGRSV::MapObjectUnkGRSV() {}

void MapObjectUnkGRSV::func_ov058_02151558(void) {}
void MapObjectUnkGRSV::func_ov058_02151874(void) {}
void MapObjectUnkGRSV::func_ov058_021518e8(void) {}

MapObjectUnkGRSV::~MapObjectUnkGRSV() {}
MapObjectProfileUnkGRSV::~MapObjectProfileUnkGRSV() {}
