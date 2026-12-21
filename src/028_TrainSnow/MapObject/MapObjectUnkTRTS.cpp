//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkTRTS.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkTRTS);

MapObject* MapObjectProfileUnkTRTS::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkTRTS();
}

MapObjectProfileUnkTRTS::MapObjectProfileUnkTRTS() :
    MapObjectProfile(MapObjectId_TRTS) {}

MapObjectUnkTRTS::MapObjectUnkTRTS() {}

void MapObjectUnkTRTS::func_ov028_021461d4(void) {}
void MapObjectUnkTRTS::func_ov028_0214625c(void) {}
void MapObjectUnkTRTS::func_ov028_021462f0(void) {}

MapObjectUnkTRTS::~MapObjectUnkTRTS() {}
MapObjectProfileUnkTRTS::~MapObjectProfileUnkTRTS() {}
