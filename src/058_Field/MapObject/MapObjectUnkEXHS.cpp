//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkEXHS.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkEXHS);

MapObject* MapObjectProfileUnkEXHS::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkEXHS();
}

MapObjectProfileUnkEXHS::MapObjectProfileUnkEXHS() :
    MapObjectProfile(MapObjectId_EXHS) {}

MapObjectUnkEXHS::MapObjectUnkEXHS() {}

void MapObjectUnkEXHS::func_ov058_0214fdc0(void) {}

MapObjectUnkEXHS::~MapObjectUnkEXHS() {}
MapObjectProfileUnkEXHS::~MapObjectProfileUnkEXHS() {}
