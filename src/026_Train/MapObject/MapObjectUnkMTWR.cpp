//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkMTWR.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkMTWR);

MapObject* MapObjectProfileUnkMTWR::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkMTWR();
}

MapObjectProfileUnkMTWR::MapObjectProfileUnkMTWR() :
    MapObjectProfile(MapObjectId_MTWR) {}

MapObjectUnkMTWR::MapObjectUnkMTWR() {}

void MapObjectUnkMTWR::func_ov026_0210a744(void) {}
void MapObjectUnkMTWR::func_ov026_0210a85c(void) {}
void MapObjectUnkMTWR::func_ov026_0210a878(void) {}

MapObjectUnkMTWR::~MapObjectUnkMTWR() {}
MapObjectProfileUnkMTWR::~MapObjectProfileUnkMTWR() {}
