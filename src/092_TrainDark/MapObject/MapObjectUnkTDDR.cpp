//! TODO: This file was generated automatically and might contain errors

#include "MapObject/MapObjectUnkTDDR.hpp"
#include "System/SysNew.hpp"

DECL_PROFILE(MapObjectProfileUnkTDDR);

MapObject* MapObjectProfileUnkTDDR::Create() {
    return new(HeapIndex_MapObject) MapObjectUnkTDDR();
}

MapObjectProfileUnkTDDR::MapObjectProfileUnkTDDR() :
    MapObjectProfile(MapObjectId_TDDR) {}

MapObjectUnkTDDR::MapObjectUnkTDDR() {}

void MapObjectUnkTDDR::func_ov092_021668f8(void) {}
void MapObjectUnkTDDR::func_ov092_02166990(void) {}
void MapObjectUnkTDDR::func_ov092_0216699c(void) {}

MapObjectUnkTDDR::~MapObjectUnkTDDR() {}
MapObjectProfileUnkTDDR::~MapObjectProfileUnkTDDR() {}
