//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkGTSN.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkGTSN);

MapObject* MapObjectProfileUnkGTSN::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkGTSN();
}

MapObjectProfileUnkGTSN::MapObjectProfileUnkGTSN() :
    MapObjectProfile(MapObjectId_GTSN) {}

MapObjectUnkGTSN::MapObjectUnkGTSN() {}

void MapObjectUnkGTSN::func_ov079_02156e14(void) {}
void MapObjectUnkGTSN::func_ov079_02156f24(void) {}
void MapObjectUnkGTSN::func_ov079_02156f28(void) {}

MapObjectUnkGTSN::~MapObjectUnkGTSN() {}
MapObjectProfileUnkGTSN::~MapObjectProfileUnkGTSN() {}
