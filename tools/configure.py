#!/usr/bin/env python3

import json
import argparse
import subprocess
import glob
import ninja_syntax

from typing import List, Dict, Any, Callable
from pathlib import Path
from project import ProjectConfig, Object, process_project


parser = argparse.ArgumentParser(description="Generates build.ninja")
parser.add_argument('-w', type=str, default="./wibo", dest="wine", required=False, help="Path to Wine/Wibo (linux only)")
parser.add_argument("--compiler", type=Path, required=False, help="Path to pre-installed compiler root directory")
parser.add_argument("--no-extract", action="store_true", help="Skip extract step")
parser.add_argument("--dsd", type=Path, required=False, help="Path to pre-installed dsd CLI")
parser.add_argument("--version", "-v", help='Game version', required=False)
parser.add_argument("--noclangd", "-c", help='Do not create clangd config', required=False, action="store_true")
parser.add_argument("--no-auto-delink", "-a", help='Do not automatically delink', required=False, action="store_true")
args = parser.parse_args()

config = ProjectConfig("st", args.compiler, "dsi/1.2p1", args.wine, args.dsd, Path(__file__).resolve())
config.dsd_tag = "v0.12.0"
config.wibo_tag = "1.1.0"
config.objdiff_tag = "v3.7.1"
config.sjiswrap_tag = "v1.2.2"

config.sdk_versions = {
    "eur": "0x4027539",
    "eur1": "0x4027539",
    "jp": "0x4027539",
    "usa": "0x4027539",
}

config.game_regions = {
    "eur": "EU",
    "eur1": "EU",
    "jp": "JP",
    "usa": "US",
}

GAME_VERSIONS = list(config.sdk_versions.keys())

# Only configure versions for which a baserom file exists
def version_exists(version: str) -> bool:
    return glob.glob(str(Path("extract") / f"baserom_st_{version}.nds")) != []

if args.version is not None:
    config.game_versions = [args.version]
else:
    config.game_versions = [
        version
        for version in GAME_VERSIONS
        if version_exists(version)
    ]


config.cflags_base = [
    "-O4,p",                # Optimize maximally for performance
    "-enum int",            # Use int-sized enums
    "-char signed",         # Char type is signed
    "-str noreuse",         # Equivalent strings are different objects
    "-proc arm946e",        # Target processor
    "-gccext,on",           # Enable GCC extensions
    "-fp soft",             # Compute float operations in software
    "-inline noauto",       # Inline only functions marked with 'inline'
    "-lang=c++",            # Set language to C++
    "-Cpp_exceptions off",  # Disable C++ exceptions
    "-RTTI off",            # Disable runtime type information
    "-interworking",        # Enable ARM/Thumb interworking
    "-w off",               # Disable warnings
    "-sym on",              # Debug info, including line numbers
    "-gccinc",              # Interpret #include "..." and #include <...> equally
    "-nolink",              # Do not link
    "-msgstyle gcc",        # Use GCC-like messages (some IDEs will make file names clickable)
    "-ipa file",            # InterProcedural Analysis
]

config.asflags = [
    "-proc arm5TE",         # Target processor
]

# add symbols to that list to prevent the linker from killing them
force_symbols = [
    "data_ov063_02162524",
]

config.ldflags = [
    "-proc arm946e",        # Target processor
    "-dead",                # Strip unused code
    "-nostdlib",            # No C/C++ standard library
    "-interworking",        # Enable ARM/Thumb interworking
    "-map closure,unused",  # Generate map file
    "-msgstyle gcc",        # Use GCC-like messages (some IDEs will make file names clickable)

    # forced active
    (f"-force_active {','.join(force_symbols)}" if len(force_symbols) > 0 else "")
]

config.precompiled_headers = [
    {
        "source": "st.pch",
        "mw_version": "dsi/1.2p1",
        "cflags": [*config.cflags_base, "-str reuse"],
    },
]


type NinjaBuild = Callable[[ProjectConfig, str, ninja_syntax.Writer], None]

# Helper function for Nitro libraries
def NitroLib(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "dsi/1.2p1",
        "src_dir": "libs/nitro/src",
        "cflags": [*config.cflags_base, "-lang c"],
        "objects": objects,
    }


# Helper function for NNS libraries
def NNSLib(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "dsi/1.2p1",
        "src_dir": "libs/nns/src",
        "cflags": [*config.cflags_base, "-lang c"],
        "objects": objects,
    }

# Helper function for dsprot library
DSPROT_SRC = "libs/dsprot/src"
DSPROT_MW_VERSION = "2.0/sp2p3"
def DSProtLib(lib_name: str, objects: List[Object], extra_builds: list[NinjaBuild]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": DSPROT_MW_VERSION,
        "src_dir": DSPROT_SRC,
        "cflags": [*config.cflags_base, "-lang c"],
        "objects": objects,
        "rules": [dsprot_asmwriter_rule],
        "extra_builds": extra_builds,
    }

def dsprot_asmwriter_rule(cfg: ProjectConfig, n: ninja_syntax.Writer):
    n.rule(
        name="dsprot_asmwriter",
        command=f"{cfg.python_path} libs/dsprot/tools/asmwriter.py -i $in -o $out $flags"
    )

def DSProtAsmwriter(asm_file: str, src_objects: list[str], *, flags: list[str]):
    def build(cfg: ProjectConfig, version: str, n: ninja_syntax.Writer):
        src_obj_path: list[Path] = [
            cfg.get_game_build(version) / DSPROT_SRC / src_object
            for src_object in src_objects
        ]
        asm_path: Path = cfg.get_game_build(version) / DSPROT_SRC / asm_file
        asm_obj_path = asm_path.with_suffix(".o")
        n.build(
            inputs=list(map(str, src_obj_path)),
            implicit="libs/dsprot/tools/asmwriter.py",
            rule="dsprot_asmwriter",
            outputs=str(asm_path),
            variables={
                "flags": " ".join(flags)
            },
        )
        n.build(
            inputs=str(asm_path),
            rule="mwas",
            outputs=str(asm_obj_path),
            variables={
                "game_version": version.upper(),
                "mw_version": DSPROT_MW_VERSION,
                "as_flags": " ".join(cfg.asflags or []),
                "basedir": str(asm_obj_path.parent),
                "basefile": str(asm_obj_path.with_suffix("")),
            },
        )
        n.newline()
    return build

# Helper function for libc libraries
def LibC(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "dsi/1.2p1",
        "src_dir": "libs/c/src",
        "cflags": [*config.cflags_base, "-str reuse"],
        "objects": objects,
    }


# Helper function for libcpp libraries
def LibCPP(lib_name: str, objects: List[Object]) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "dsi/1.2p1",
        "src_dir": "libs/cpp/src",
        "cflags": config.cflags_base,
        "objects": objects,
    }


# Helper function for overlays and similar modules
def GameLib(lib_name: str, objects: List[Object], extra_cflags=list()) -> Dict[str, Any]:
    return {
        "lib": lib_name,
        "mw_version": "dsi/1.2p1",
        "cflags": [*config.cflags_base, *extra_cflags, "-str reuse"],
        "objects": objects,
    }


config.auto_add_sources = False
config.warn_missing_source = True

config.libs = [
    GameLib(
        "ITCM",
        [
            Object("ITCM/ITCM_ActorManager.cpp"),
            Object("ITCM/ITCM_MapObjectManager.cpp"),
        ]
    ),
    GameLib(
        "Main",
        [
            Object("Main/Main.cpp"),
            Object("Main/StartUp.cpp"),
            Object("Main/System/SysNew.cpp"),
            Object("Main/System/SysFault.cpp"),
            Object("Main/Files/RomFS.cpp", extra_cflags=["-thumb"]),
            Object("Main/System/HeapManager.cpp"),
            Object("Main/Game/Game.cpp"),
            Object("Main/UnkStruct_02049b18.cpp"),
            Object("Main/UnkStruct_02049b74.cpp"),
            Object("Main/Input.cpp"),
            Object("Main/UnkStruct_ov017_020c3f70_Base.cpp"),
            Object("Main/UnkStruct_02049b80.cpp"),
            Object("Main/Player/TouchControl.cpp"),
            Object("Main/System/HeapAllocator.cpp"),
            Object("Main/Game_1C.cpp"),
            Object("Main/System/OverlayNames.cpp"),
            Object("Main/System/OverlayManager.cpp"),
            Object("Main/System/SysTime.cpp"),
            Object("Main/System/SysHWController.cpp"),
            Object("Main/System/SysLang.cpp"),
            Object("Main/UnkStruct_PlayerGet_50.cpp"),
            Object("Main/SimpleWorkBuffer.cpp"),
            Object("Main/SimpleNARCLoader.cpp"),
            Object("Main/SimpleArchiveMount.cpp"),
            Object("Main/Files/FileLoader.cpp"),
            Object("Main/System/code_02015788.cpp"),
            Object("Main/System/Random.cpp"),
            Object("Main/code_02016404.cpp"),
            Object("Main/MapObjectProfile_Derived2_20_Base_18.cpp"),
            Object("Main/LinkList.cpp"),
            Object("Main/UnkStruct_02049f8c.cpp"),
            Object("Main/code_020167e0.cpp"),
            Object("Main/code_02016edc.cpp"),
            Object("Main/code_020171e4.cpp"),
            Object("Main/code_02017660.cpp"),
            Object("Main/code_02017c3c.cpp"),
            Object("Main/func_02017ea4.cpp"),
            Object("Main/Game/GameModeBase.cpp"),
            Object("Main/UnkStruct_0204a060.cpp"),
            Object("Main/Game/GameModeManagerBase.cpp"),
            Object("Main/UnkStruct_0204a110.cpp"),
            Object("Main/func_020196fc.cpp"),
            Object("Main/UnkStruct_0204af1c.cpp"),
            Object("Main/DisplayDebug.cpp"),
            Object("Main/UnkStruct_0204e5f8.cpp"),
            Object("Main/UnkStruct_0204a060_Base2.cpp"),
            Object("Main/UnkStruct_0204a060_Base.cpp"),
            Object("Main/UnkStruct_0204e640.cpp"),
            Object("Main/GameModeManagerBase_004.cpp"),
            Object("Main/UnkStruct_0204a110_Sub5.cpp"),
            Object("Main/UnkStruct_0204a110_Sub3.cpp"),
            Object("Main/UnkStruct_0204a110_Sub2.cpp"),
            Object("Main/UnkStruct_0204a110_Sub4.cpp"),
            Object("Main/UnkStruct_0204a110_Sub6.cpp"),
            Object("Main/UnkStruct_0204a110_Sub7.cpp"),
            Object("Main/UnkStruct_0204a110_Sub8.cpp"),
            Object("Main/UnkSystem2_UnkSubSystem9.cpp"),
            Object("Main/UnkSubStruct1_Base.cpp"),
            Object("Main/UnkStruct_0204a110_Sub7_08.cpp"),
            Object("Main/UnkSubStruct1_Derived1.cpp"),
            Object("Main/code_0201ee68.cpp"),
            Object("Main/UnkSystem2_UnkSubSystem5_Base.cpp"),
            Object("Main/UnkSystem2_UnkSubSystem11_Derived2.cpp"),
        ]
    ),
    GameLib(
        "Overlay 0",
        [
            Object("000_Second/Game/GameModeManagerBase_104_0C.cpp"),
            Object("000_Second/Game/GameModeManagerBase_104.cpp"),
            Object("000_Second/code_020657fc.cpp"),
            Object("000_Second/UnkSystem1_Base.cpp"),
            Object("000_Second/UnkSystem1_Derived1.cpp"),
            Object("000_Second/UnkStruct_ov000_020b1c10.cpp"),
            Object("000_Second/data_ov000_020af58c.cpp"),
            Object("000_Second/Actor/Actor.cpp"),
            Object("000_Second/Actor/ActorManager.cpp"),
            Object("000_Second/Actor/ActorUnkSWOB.cpp"),
            Object("000_Second/Actor/ActorUnkSWTM.cpp"),
            Object("000_Second/Actor/ActorEventIcon.cpp"),
            Object("000_Second/Actor/ActorUnkEFIK.cpp"),
            Object("000_Second/MapObject/MapObjectManager_000.cpp"),
            Object("000_Second/MapObject/MapObjectProfile.cpp"),
            Object("000_Second/MapObject/MapObjectProfile_Derived2_20.cpp"),
            Object("000_Second/MapObject/MapObject.cpp"),
            Object("000_Second/MapObject/MapObjectPot_Base.cpp"),
            Object("000_Second/MapObject/MapObjectSwitchStep.cpp"),
            Object("000_Second/MapObject/MapObjectMiniBlocks.cpp"),
            Object("000_Second/Cutscene/Cutscene.cpp"),
            Object("000_Second/Item/ItemManager.cpp"),
            Object("000_Second/Actor/Actor_Derived1.cpp"),
            Object("000_Second/Item/TreasureManager.cpp"),
            Object("000_Second/data_020aa88c.cpp"),
            Object("000_Second/Player/PlayerLinkActor_A0_000.cpp"),
            Object("000_Second/Player/data_ov000_020b2e60.cpp"),
            Object("000_Second/Player/data_ov000_020ad02c.cpp"),
        ]
    ),
    GameLib(
        "Overlay 1",
        [
            Object("001_SceneInit/SceneInitializers_001.cpp"),
            Object("001_SceneInit/CourseList.cpp"),
            Object("001_SceneInit/UnkStruct_027e09b8_001.cpp"),
            Object("001_SceneInit/Course/CourseManager_001.cpp"),
            Object("001_SceneInit/Course/MapManagerBase_001.cpp"),
            Object("001_SceneInit/ZeldaArrangeBinary.cpp"),
            Object("001_SceneInit/ZeldaMapBinary.cpp"),
            Object("001_SceneInit/UnkStruct_027e095c_001.cpp"),
            Object("001_SceneInit/System/HeapManager_001.cpp"),
            Object("001_SceneInit/Save/SaveManager_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e09bc_001.cpp"),
            Object("001_SceneInit/MapObject/MapObjectManager_001.cpp"),
            Object("001_SceneInit/Actor/ActorManager_001.cpp"),
            Object("001_SceneInit/Item/Inventory_001.cpp"),
            Object("001_SceneInit/Player/PlayerActorBase_70_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0ce0_30_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0ce0_40_Base_001.cpp"),
            Object("001_SceneInit/Item/ItemManager_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0ce0_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0cdc_001.cpp"),
            Object("001_SceneInit/Player/PlayerActorBase_001.cpp"),
            Object("001_SceneInit/Player/PlayerLinkActor_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0ce0_1C_001.cpp"),
            Object("001_SceneInit/UnkStruct_0204a110_001.cpp"),
            Object("001_SceneInit/UnkStruct_ov024_020d86a0_001.cpp"),
            Object("001_SceneInit/UnkStruct_ov000_020b50c0_001.cpp"),
            Object("001_SceneInit/Game/GameModeCreate.cpp"),
            Object("001_SceneInit/ZeldaCollisionBinary.cpp"),
            Object("001_SceneInit/UnkStruct_027e09c0_001.cpp"),
            Object("001_SceneInit/UnkStruct_ov000_020b504c_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e09b4_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e09ac_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0cec_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0cec_18_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0ce0_34_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0d00_001.cpp"),
            Object("001_SceneInit/CargoManager_001.cpp"),
            Object("001_SceneInit/PassengerManager_001.cpp"),
            Object("001_SceneInit/UnkStruct_027e0cf8_08_00_001.cpp"),
            Object("001_SceneInit/UnkStruct_ov020_020e8544_001.cpp"),
            Object("001_SceneInit/code_020bfdd0.cpp"),
            Object("001_SceneInit/code_020bfeec.cpp"),
            Object("001_SceneInit/Game/AdventureModeManager_001.cpp"),
            Object("001_SceneInit/Game/GameModeAdventure_001.cpp"),
            Object("001_SceneInit/code_020c099c.cpp"),
        ],
        extra_cflags=["-thumb"],
    ),
    GameLib(
        "Overlay 17",
        [
            Object("017_CourseExec/UnkStruct_027e09a4_017.cpp"),
            Object("017_CourseExec/UnkStruct_ov017_020c3f70.cpp"),
            Object("017_CourseExec/Player/PlayerActorBase_70_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e0ce0_30_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e0ce0_40_017.cpp"),
            Object("017_CourseExec/ItemManager_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e0ce0_40_Base_94_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e0ce0_017.cpp"),
            Object("017_CourseExec/Player/PlayerLinkActor_017.cpp"),
            Object("017_CourseExec/Player/PlayerLinkActor_A0_20_017.cpp"),
            Object("017_CourseExec/code_020be2ec_017.cpp"),
            Object("017_CourseExec/CargoManager_017.cpp"),
            Object("017_CourseExec/Actor/ActorManager_017.cpp"),
            Object("017_CourseExec/Actor/Actor_017.cpp"),
            Object("017_CourseExec/Actor/ActorEventIcon_017.cpp"),
            Object("017_CourseExec/MapObject/MapObjectManager_017.cpp"),
            Object("017_CourseExec/MapObject/MapObject_017.cpp"),
            Object("017_CourseExec/MapObject/MapObjectSwitchStep_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e09b4_017.cpp"),
            Object("017_CourseExec/UnkStackStruct_ov017_020c1104_017.cpp"),
            Object("017_CourseExec/Game/AdventureModeManager_15C_20_00_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e0cec_017.cpp"),
            Object("017_CourseExec/Actor/code_020c201c_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e0cec_18_017.cpp"),
            Object("017_CourseExec/Save/SaveManager_017.cpp"),
            Object("017_CourseExec/UnkStruct_027e09c0_017.cpp"),
            Object("017_CourseExec/Unknown/UnkStruct_ov024_020d86a0_017.cpp"),
            Object("017_CourseExec/Train/UnkStruct_027e0cf8_017.cpp"),
            Object("017_CourseExec/Game/AdventureModeManager_15C_017.cpp"),
        ]
    ),
    GameLib(
        "Overlay 18",
        [
            Object("018_StartUp/GameModeStartUp.cpp"),
            Object("018_StartUp/StartUpInitializers.cpp"),
        ]
    ),
    GameLib(
        "Overlay 19",
        [
            Object("019_MainSelect/GameModeFileSelect.cpp"),
            Object("019_MainSelect/FileSelectManager.cpp"),
            Object("019_MainSelect/019_UnkSystem1_ov019_Derived1.cpp"),
            Object("019_MainSelect/FileSelectMain.cpp"),
            Object("019_MainSelect/019_UnkSubStruct9.cpp"),
            Object("019_MainSelect/FileSelectOptions.cpp"),
            Object("019_MainSelect/FileSelectMicTest.cpp"),
            Object("019_MainSelect/FileSelectSubScreen.cpp"),
            Object("019_MainSelect/FileSelectManager_160.cpp"),
            Object("019_MainSelect/FileSelectManager_164.cpp"),
            Object("019_MainSelect/019_UnkSystem1_ov019_Derived2.cpp"),
            Object("019_MainSelect/019_UnkSystem1_ov019_Derived3.cpp"),
            Object("019_MainSelect/019_SaveManager.cpp"),
        ]
    ),
    GameLib(
        "Overlay 21",
        [
            Object("021_BattleGame/Actor/ActorUnkBAEY.cpp"),
            Object("021_BattleGame/Actor/ActorUnkBAFO.cpp"),
            Object("021_BattleGame/Actor/ActorUnkBAPH.cpp"),
            Object("021_BattleGame/Actor/ActorUnkBFFN.cpp"),
            Object("021_BattleGame/Actor/ActorUnkBPAP.cpp"),
            Object("021_BattleGame/Actor/ActorUnkBTIR.cpp"),
            Object("021_BattleGame/Actor/ActorUnkCLZN.cpp"),
            Object("021_BattleGame/Actor/ActorUnkFOFA.cpp"),
            Object("021_BattleGame/Actor/ActorUnkLVOF.cpp"),
            Object("021_BattleGame/MapObject/MapObjectUnkBAPL.cpp"),
            Object("021_BattleGame/MapObject/MapObjectUnkBFFL.cpp"),
            Object("021_BattleGame/MapObject/MapObjectUnkBFSP.cpp"),
        ]
    ),
    GameLib(
        "Overlay 24",
        [
            Object("024_MainGame/Game/GameModeAdventure_024.cpp"),
            Object("024_MainGame/Actor/UnkStruct_ov024_020d8660_024.cpp"),
            Object("024_MainGame/Actor/UnkActorSystem1_024.cpp"),
            Object("024_MainGame/Actor/UnkActorSystem2_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_024.cpp"),
            Object("024_MainGame/Unknown/UnkStruct_027e0998_024.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0cf8_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_160_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_170_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_174_Base_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_174_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_178_Base_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_178_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_180_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_184_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_18C_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_190_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_15C_20_00_024.cpp"),
            Object("024_MainGame/Unknown/UnkAdventureModeSystem1_024.cpp"),
            Object("024_MainGame/TitleCard/UnkStruct_ov024_020d8694_024.cpp"),
            Object("024_MainGame/TitleCard/UnkTitleCardSystem1_024.cpp"),
            Object("024_MainGame/UICounterManager.cpp"),
            Object("024_MainGame/data_ov024_020d7f40.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0cf8_00_0C_024.cpp"),
            Object("024_MainGame/Game/AdventureModeManager_1B8_Base_024.cpp"),
            Object("024_MainGame/Unknown/UnkStruct_ov024_020d86a0_024.cpp"),
            Object("024_MainGame/Player/PlayerActor_A0_38_024.cpp"),
            Object("024_MainGame/CreditsEndingType.cpp"),
            Object("024_MainGame/Train/UnkDataStruct4_14.cpp"),
            Object("024_MainGame/Train/UnkDataStruct4.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0cf8_08_024.cpp"),
            Object("024_MainGame/ZeldaTrainBinary.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0cf8_08_00_024.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0ce0_34_024.cpp"),
            Object("024_MainGame/Train/PassengerManager.cpp"),
            Object("024_MainGame/Train/MapObjectProfile_Derived5.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0d00.cpp"),
            Object("024_MainGame/Train/UnkStruct_027e0d00_20.cpp"),
            Object("024_MainGame/Train/code_020d51dc_024.cpp"),
            Object("024_MainGame/Train/UnkTrainSystem1_024.cpp"),
            Object("024_MainGame/Train/CargoManager_024.cpp"),
            Object("024_MainGame/Train/UnkTrainSystem2_024.cpp"),
            Object("024_MainGame/Unknown/UnkStruct_027e0d08_024.cpp"),
            Object("024_MainGame/MiscAdvManager.cpp"),
            Object("024_MainGame/Actor/Actor_Derived1_EC_024.cpp"),
            Object("024_MainGame/Train/data_ov024_020d8550.cpp"),
            Object("024_MainGame/Actor/ActorUnkOBPC.cpp"),
        ]
    ),
    GameLib(
        "Overlay 25",
        [
            Object("025_Title/GameModeTitleScreen.cpp"),
            Object("025_Title/TitleScreenManager.cpp"),
            Object("025_Title/TitleScreen.cpp"),
        ]
    ),
    GameLib(
        "Overlay 26",
        [
            Object("026_Train/code_02102924.cpp"),
            Object("026_Train/Actor/ActorUnkBDEM.cpp"),
            Object("026_Train/Actor/ActorUnkCNBL.cpp"),
            Object("026_Train/Actor/ActorUnkDKCL.cpp"),
            Object("026_Train/Actor/ActorUnkDKTR.cpp"),
            Object("026_Train/Actor/ActorUnkKLTR.cpp"),
            Object("026_Train/Actor/ActorUnkRB1T.cpp"),
            Object("026_Train/Actor/ActorUnkRBNT.cpp"),
            Object("026_Train/Actor/ActorUnkRBRT.cpp"),
            Object("026_Train/Actor/ActorUnkSNST.cpp"),
            Object("026_Train/Actor/ActorUnkTBRD.cpp"),
            Object("026_Train/Actor/ActorUnkTCOW_WCAS.cpp"),
            Object("026_Train/Actor/ActorUnkTFAT.cpp"),
            Object("026_Train/Actor/ActorUnkTHER.cpp"),
            Object("026_Train/Actor/ActorUnkTRBC.cpp"),
            Object("026_Train/Actor/ActorUnkTRCB.cpp"),
            Object("026_Train/Actor/ActorUnkTRSG.cpp"),
            Object("026_Train/Actor/ActorUnkTRSP.cpp"),
            Object("026_Train/Actor/ActorUnkTRTT.cpp"),
            Object("026_Train/Actor/ActorUnkTRUP.cpp"),
            Object("026_Train/Actor/ActorUnkTTET.cpp"),
            Object("026_Train/Actor/ActorUnkTVLR.cpp"),
            Object("026_Train/MapObject/MapObjectUnkEBRD.cpp"),
            Object("026_Train/MapObject/MapObjectUnkEFRS.cpp"),
            Object("026_Train/MapObject/MapObjectUnkETNL.cpp"),
            Object("026_Train/MapObject/MapObjectUnkETSD.cpp"),
            Object("026_Train/MapObject/MapObjectUnkMTGT.cpp"),
            Object("026_Train/MapObject/MapObjectUnkMTWR.cpp"),
            Object("026_Train/MapObject/MapObjectUnkPLFA.cpp"),
            Object("026_Train/MapObject/MapObjectUnkPLFM.cpp"),
            Object("026_Train/MapObject/MapObjectUnkTBSF.cpp"),
            Object("026_Train/MapObject/MapObjectUnkTRET.cpp"),
            Object("026_Train/MapObject/MapObjectUnkTRPT.cpp"),
            Object("026_Train/MapObject/MapObjectUnkTRRC.cpp"),
            Object("026_Train/MapObject/MapObjectUnkTRTF.cpp"),
        ]
    ),
    GameLib(
        "Overlay 27",
        [
            Object("027_TrainForest/Actor/ActorUnkFKTR.cpp"),
            Object("027_TrainForest/Actor/ActorUnkTRER.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkCSTL.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkETDK.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkMBRG.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkMZFE.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTMFR.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTRBR.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTRDA.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTRFO.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTRFV.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTRRA.cpp"),
            Object("027_TrainForest/MapObject/MapObjectUnkTRSH.cpp"),
        ]
    ),
    GameLib(
        "Overlay 28",
        [
            Object("028_TrainSnow/Actor/ActorUnkSNMA.cpp"),
            Object("028_TrainSnow/Actor/ActorUnkSNMB.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkEFRF.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkETNS.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkETSW.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkRBSR.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkRLPT.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTMSN.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRBM.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRFS.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRH0.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRMA.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRRS.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRSR.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRSS.cpp"),
            Object("028_TrainSnow/MapObject/MapObjectUnkTRTS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 29",
        [
            Object("029_TrainWater/Actor/ActorUnkBLJF.cpp"),
            Object("029_TrainWater/Actor/ActorUnkDLPN.cpp"),
            Object("029_TrainWater/Actor/ActorUnkMDYG.cpp"),
            Object("029_TrainWater/Actor/ActorUnkPRSP.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkRBBL.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkSBDE.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkSTDE.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTBSS.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTCBT.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTMDE.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTMWT.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRBL.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRH1.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRPI.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRRD.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRRW.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRSA.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkTRWA.cpp"),
            Object("029_TrainWater/MapObject/MapObjectUnkWHSW.cpp"),
        ]
    ),
    GameLib(
        "Overlay 30",
        [
            Object("030_TrainFlame/Actor/ActorUnkFDKY.cpp"),
            Object("030_TrainFlame/Actor/ActorUnkGOVT.cpp"),
            Object("030_TrainFlame/Actor/ActorUnkHELA.cpp"),
            Object("030_TrainFlame/Actor/ActorUnkHLMG.cpp"),
            Object("030_TrainFlame/Actor/ActorUnkSGMG.cpp"),
            Object("030_TrainFlame/Actor/ActorUnkTTFT.cpp"),
            Object("030_TrainFlame/Actor/ActorUnkWKTR.cpp"),
            Object("030_TrainFlame/MapObject/MapObjectUnkETTV.cpp"),
            Object("030_TrainFlame/MapObject/MapObjectUnkTRFI.cpp"),
            Object("030_TrainFlame/MapObject/MapObjectUnkTRGM.cpp"),
            Object("030_TrainFlame/MapObject/MapObjectUnkTRH2.cpp"),
            Object("030_TrainFlame/MapObject/MapObjectUnkTRH3.cpp"),
            Object("030_TrainFlame/MapObject/MapObjectUnkTRST.cpp"),
        ]
    ),
    GameLib(
        "Overlay 31",
        [
            Object("031_Land/Course/MapManagerLand.cpp"),
            Object("031_Land/UnkStruct_ov031_Items_02_031.cpp"),
            Object("031_Land/Render/SkyboxLand.cpp"),
            Object("031_Land/Course/UnkStruct_027e0cd8_0C_1D0_031.cpp"),
            Object("031_Land/UnkStruct_ov031_Items_01_Derived1.cpp"),
            Object("031_Land/UnkStruct_ov031_Items_01_Derived2.cpp"),
            Object("031_Land/UnkStruct_027e0d2c_031.cpp"),
            Object("031_Land/UnkStruct_027e0d30_031.cpp"),
            Object("031_Land/UnkStruct_027e0d34.cpp"),
            Object("031_Land/UnkStruct_027e0d38.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_04_32C_031.cpp"),
            Object("031_Land/code_020d9c64_031.cpp"),
            Object("031_Land/UnkStruct_ov031_02112b40_031.cpp"),
            Object("031_Land/Player/LinkStateDamage_031.cpp"),
            Object("031_Land/code_020db0fc_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_10_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_04_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_08_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_14_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_0C_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_00_031.cpp"),
            Object("031_Land/UnkStruct_027e0ce0_40_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_04_08_031.cpp"),
            Object("031_Land/UnkStruct_027e0ce0_40_Base_7C_04_031.cpp"),
            Object("031_Land/Player/PlayerActors_031.cpp"),
            Object("031_Land/UnkStruct_027e0ce0_40_Base_78_031.cpp"),
            Object("031_Land/Player/PlayerLinkActor_A0_14_031.cpp"),
            Object("031_Land/Player/LinkStateGrabbed_031.cpp"),
            Object("031_Land/Player/PlayerLinkActor_A0_031.cpp"),
            Object("031_Land/Player/LinkStateHit_031.cpp"),
            Object("031_Land/Player/LinkStateHit_BC_031.cpp"),
            Object("031_Land/Player/PlayerLinkActor_A0_10_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_00_20_031.cpp"),
            Object("031_Land/code_020e0c34_031.cpp"),
            Object("031_Land/UnkStruct_ItemManager_20_00_08_031.cpp"),
            Object("031_Land/Actor/ActorCharacter.cpp"),
            Object("031_Land/Actor/ActorRupee.cpp"),
            Object("031_Land/Actor/ActorShotArrow.cpp"),
            Object("031_Land/Actor/ActorUnkATTG.cpp"),
            Object("031_Land/Actor/ActorBlast.cpp"),
            Object("031_Land/Actor/ActorBomb.cpp"),
            Object("031_Land/Actor/ActorUnkCLLT.cpp"),
            Object("031_Land/Actor/ActorUnkEFSB.cpp"),
            Object("031_Land/Actor/ActorUnkFLEN.cpp"),
            Object("031_Land/Actor/ActorHeart.cpp"),
            Object("031_Land/Actor/ActorItemBoomerang.cpp"),
            Object("031_Land/Actor/ActorItemTornado.cpp"),
            Object("031_Land/Actor/ActorUnkMLCK.cpp"),
            Object("031_Land/Actor/ActorUnkNFSP.cpp"),
            Object("031_Land/Actor/ActorItemFlower.cpp"),
            Object("031_Land/Actor/ActorUnkNORE.cpp"),
            Object("031_Land/Actor/ActorUnkNTTZ.cpp"),
            Object("031_Land/Actor/ActorPot.cpp"),
            Object("031_Land/Actor/ActorRollingStone.cpp"),
            Object("031_Land/Actor/ActorUnkRMTG.cpp"),
            Object("031_Land/Actor/ActorUnkROCK.cpp"),
            Object("031_Land/Actor/ActorUnkSCCN.cpp"),
            Object("031_Land/Actor/ActorUnkSKDO.cpp"),
            Object("031_Land/Actor/ActorItemDrop.cpp"),
            Object("031_Land/Actor/ActorUnkSWBM.cpp"),
            Object("031_Land/Actor/ActorUnkSWCH.cpp"),
            Object("031_Land/Actor/ActorUnkSWON.cpp"),
            Object("031_Land/Actor/ActorUnkTGTZ.cpp"),
            Object("031_Land/Actor/ActorUnkTLKT.cpp"),
            Object("031_Land/Actor/ActorUnkZLSL_ZSRS.cpp"),
            Object("031_Land/MapObject/MapObjectDoorBase.cpp"),
            Object("031_Land/MapObject/MapObjectUnkBLCC.cpp"),
            Object("031_Land/MapObject/MapObjectBombFlower.cpp"),
            Object("031_Land/MapObject/MapObjectUnkBREX.cpp"),
            Object("031_Land/MapObject/MapObjectUnkCRWL.cpp"),
            Object("031_Land/MapObject/MapObjectDoorClick.cpp"),
            Object("031_Land/MapObject/MapObjectDoorDangerSpawn.cpp"),
            Object("031_Land/MapObject/MapObjectDoorKey.cpp"),
            Object("031_Land/MapObject/MapObjectDoorSwitch.cpp"),
            Object("031_Land/MapObject/MapObjectDoorTouch.cpp"),
            Object("031_Land/MapObject/MapObjectUnkEXIT.cpp"),
            Object("031_Land/MapObject/MapObjectUnkGATE.cpp"),
            Object("031_Land/MapObject/MapObjectGrass.cpp"),
            Object("031_Land/MapObject/MapObjectUnkGSST.cpp"),
            Object("031_Land/MapObject/MapObjectUnkITFL.cpp"),
            Object("031_Land/MapObject/MapObjectUnkRLSG.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSAND.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSKBN.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSKDI.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSPTB.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSTIR.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSTSP.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSWFS.cpp"),
            Object("031_Land/MapObject/MapObjectUnkSWHT.cpp"),
            Object("031_Land/MapObject/MapObjectUnkTATZ.cpp"),
            Object("031_Land/MapObject/MapObjectUnkTRED.cpp"),
            Object("031_Land/MapObject/MapObjectUnkTREN.cpp"),
            Object("031_Land/MapObject/MapObjectTreasureSpawned.cpp"),
            Object("031_Land/MapObject/MapObjectChestBase.cpp"),
            Object("031_Land/MapObject/MapObjectUnkTREW.cpp"),
            Object("031_Land/MapObject/MapObjectUnkTRWS.cpp"),
            Object("031_Land/MapObject/MapObjectPot.cpp"),
            Object("031_Land/Actor/ActorUnkTLKTnCLLT_Base_031.cpp"),
            Object("031_Land/Actor/ActorItemWhip_031.cpp"),
            Object("031_Land/ActorUnkZSRS_120_Base_031.cpp"),
            Object("031_Land/ActorUnkZLSL_1690_031.cpp"),
            Object("031_Land/Actor/ActorItemDropper_031.cpp"),
            Object("031_Land/Actor/ActorItemWhipBase_031.cpp"),
            Object("031_Land/Actor/Actor_Derived3_031.cpp"),
            Object("031_Land/Actor/Actor_C4_031.cpp"),
            Object("031_Land/ActorUnkZLSL_1690_Base_031.cpp"),
            Object("031_Land/Actor/Actor_Derived5_031.cpp"),
            Object("031_Land/UnkActorSystem3_031.cpp"),
            Object("031_Land/UnkActorSystem4_031.cpp"),
            Object("031_Land/code_020f7bdc_031.cpp"),
            Object("031_Land/Game/AdventureModeManager_168_031.cpp"),
            Object("031_Land/Game/AdventureModeManager_188_031.cpp"),
            Object("031_Land/Game/AdventureModeManager_194_031.cpp"),
            Object("031_Land/UICounter_Items_031.cpp"),
            Object("031_Land/AdventureModeManager_168_14_1C_031.cpp"),
            Object("031_Land/Game/AdventureModeManager_1B0_031.cpp"),
        ]
    ),
    GameLib(
        "Overlay 32",
        [
            Object("032_MapA1/Actor/ActorKeese.cpp"),
            Object("032_MapA1/Actor/ActorSpinut.cpp"),
            Object("032_MapA1/Actor/ActorFleeingSpinut.cpp"),
            Object("032_MapA1/Actor/ActorUnkNSSW.cpp"),
            Object("032_MapA1/MapObject/MapObjectUnkSWSW.cpp"),
        ]
    ),
    GameLib(
        "Overlay 33",
        [
            Object("033_MapA2/Actor/ActorUnkRCFO.cpp"),
            Object("033_MapA2/MapObject/MapObjectUnkDOPA.cpp"),
            Object("033_MapA2/MapObject/MapObjectUnkRCFL.cpp"),
        ]
    ),
    GameLib(
        "Overlay 34",
        [
            Object("034_MapA3/Actor/ActorUnkBSFC.cpp"),
            Object("034_MapA3/Actor/ActorUnkFCHL.cpp"),
            Object("034_MapA3/Actor/ActorUnkRMM1.cpp"),
            Object("034_MapA3/Actor/ActorUnkTRLY.cpp"),
            Object("034_MapA3/Actor/ActorUnkTRRL.cpp"),
            Object("034_MapA3/MapObject/MapObjectUnkGELG.cpp"),
            Object("034_MapA3/MapObject/MapObjectUnkTRSW.cpp"),
            Object("034_MapA3/MapObject/MapObjectUnkWPHL.cpp"),
        ]
    ),
    GameLib(
        "Overlay 35",
        [
            Object("035_MapA4/Actor/ActorUnkFIFI.cpp"),
            Object("035_MapA4/Actor/ActorUnkFIMA.cpp"),
            Object("035_MapA4/Actor/ActorUnkFIML.cpp"),
            Object("035_MapA4/Actor/ActorUnkFMAS_FMLS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 36",
        [
            Object("036_MapA5/Actor/ActorUnkCAMY.cpp"),
            Object("036_MapA5/Actor/ActorUnkFOMY.cpp"),
            Object("036_MapA5/Actor/ActorUnkGORY.cpp"),
            Object("036_MapA5/Actor/ActorUnkRMST.cpp"),
            Object("036_MapA5/Actor/ActorUnkSHIT.cpp"),
            Object("036_MapA5/Actor/ActorUnkTEHT.cpp"),
            Object("036_MapA5/Actor/ActorUnkTERY.cpp"),
            Object("036_MapA5/Actor/ActorUnkWAWY.cpp"),
            Object("036_MapA5/Actor/ActorUnkYUKY.cpp"),
        ]
    ),
    GameLib(
        "Overlay 37",
        [
            Object("037_MapA6/Actor/ActorUnkSOLF.cpp"),
            Object("037_MapA6/Actor/ActorUnkSOLT.cpp"),
            Object("037_MapA6/Actor/ActorUnkTUTO.cpp"),
        ]
    ),
    GameLib(
        "Overlay 38",
        [
            Object("038_MapA7/Actor/ActorUnkBLBL.cpp"),
            Object("038_MapA7/Actor/ActorUnkBLBR.cpp"),
            Object("038_MapA7/Actor/ActorUnkGRCF.cpp"),
            Object("038_MapA7/Actor/ActorUnkPLSR.cpp"),
            Object("038_MapA7/Actor/ActorUnkWWFS.cpp"),
            Object("038_MapA7/MapObject/MapObjectUnkBLSR.cpp"),
            Object("038_MapA7/MapObject/MapObjectUnkFSSN.cpp"),
            Object("038_MapA7/MapObject/MapObjectUnkSWBR.cpp"),
        ]
    ),
    GameLib(
        "Overlay 39",
        [
            Object("039_MapA8/Actor/ActorUnkRMM4.cpp"),
            Object("039_MapA8/Actor/ActorUnkSIRO_SIRS_SRNM_SRSL.cpp"),
            Object("039_MapA8/Actor/ActorUnkZELD.cpp"),
            Object("039_MapA8/Actor/ActorUnkZLSS.cpp"),
            Object("039_MapA8/MapObject/MapObjectUnkGTAT.cpp"),
        ]
    ),
    GameLib(
        "Overlay 40",
        [
            Object("040_MapB1/Actor/ActorUnkCAWB_CRFP_FOMA_FOMB_FOMC_FOMR_FOMS_FOPD_GOCP_GORP_NCCA_NCCS_WAMA.cpp"),
            Object("040_MapB1/Actor/ActorUnkFTRN.cpp"),
            Object("040_MapB1/Actor/ActorUnkOLDS.cpp"),
            Object("040_MapB1/Actor/ActorUnkTMNP.cpp"),
            Object("040_MapB1/Actor/ActorUnkYKAP_YKCP_YKEP.cpp"),
            Object("040_MapB1/Actor/ActorUnkZSTG.cpp"),
            Object("040_MapB1/MapObject/MapObjectUnkFRAI.cpp"),
            Object("040_MapB1/MapObject/MapObjectUnkFSTA.cpp"),
        ]
    ),
    GameLib(
        "Overlay 41",
        [
            Object("041_MapB2/Actor/ActorUnkKEYB.cpp"),
            Object("041_MapB2/Actor/ActorUnkKEYT.cpp"),
            Object("041_MapB2/Actor/ActorUnkKGDB.cpp"),
            Object("041_MapB2/Actor/ActorUnkKGDN.cpp"),
            Object("041_MapB2/Actor/ActorUnkRPMT.cpp"),
            Object("041_MapB2/MapObject/MapObjectUnkDRBK.cpp"),
            Object("041_MapB2/MapObject/MapObjectUnkDRMC.cpp"),
            Object("041_MapB2/MapObject/MapObjectUnkDRTK.cpp"),
        ]
    ),
    GameLib(
        "Overlay 42",
        [
            Object("042_MapB3/Actor/ActorUnkMIFR.cpp"),
            Object("042_MapB3/Actor/ActorUnkOCTA.cpp"),
            Object("042_MapB3/Actor/ActorUnkOCTS.cpp"),
            Object("042_MapB3/Actor/ActorUnkPHEY.cpp"),
            Object("042_MapB3/Actor/ActorUnkPMTT.cpp"),
            Object("042_MapB3/MapObject/MapObjectUnkSWRA.cpp"),
        ]
    ),
    GameLib(
        "Overlay 43",
        [
            Object("043_MapB4/Actor/ActorUnkSHDL.cpp"),
            Object("043_MapB4/Actor/ActorUnkSTFB.cpp"),
            Object("043_MapB4/Actor/ActorUnkSTFH.cpp"),
            Object("043_MapB4/Actor/ActorUnkSTLF.cpp"),
        ]
    ),
    GameLib(
        "Overlay 44",
        [
            Object("044_MapB5/Actor/ActorUnkIBBA.cpp"),
            Object("044_MapB5/Actor/ActorUnkIBSP.cpp"),
            Object("044_MapB5/Actor/ActorUnkICBB.cpp"),
            Object("044_MapB5/Actor/ActorUnkL2MT.cpp"),
            Object("044_MapB5/Actor/ActorUnkL2V1.cpp"),
            Object("044_MapB5/Actor/ActorUnkL2V2.cpp"),
            Object("044_MapB5/Actor/ActorUnkRBL2.cpp"),
        ]
    ),
    GameLib(
        "Overlay 45",
        [
            Object("045_MapB6/Actor/ActorUnkBDBA.cpp"),
            Object("045_MapB6/Actor/ActorUnkBDGA.cpp"),
            Object("045_MapB6/Actor/ActorUnkBDLB.cpp"),
            Object("045_MapB6/Actor/ActorUnkRMBD.cpp"),
            Object("045_MapB6/Actor/ActorUnkWPCL.cpp"),
            Object("045_MapB6/MapObject/MapObjectUnkRDSD.cpp"),
        ]
    ),
    GameLib(
        "Overlay 46",
        [
            Object("046_MapB7/Actor/ActorUnkWBN2.cpp"),
            Object("046_MapB7/Actor/ActorUnkWBTN.cpp"),
            Object("046_MapB7/Actor/ActorUnkWTH2.cpp"),
            Object("046_MapB7/Actor/ActorUnkWTH3.cpp"),
            Object("046_MapB7/Actor/ActorUnkWTTH.cpp"),
        ]
    ),
    GameLib(
        "Overlay 47",
        [
            Object("047_MapC1/Actor/ActorUnkDLTG.cpp"),
            Object("047_MapC1/Actor/ActorUnkEVCH.cpp"),
            Object("047_MapC1/Actor/ActorUnkFLDK.cpp"),
            Object("047_MapC1/Actor/ActorUnkGHOS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 48",
        [
            Object("048_MapC2/UnkStruct_ov048_02137600.cpp"),
            Object("048_MapC2/Actor/ActorUnkPBK2.cpp"),
            Object("048_MapC2/Actor/ActorUnkPSBK.cpp"),
            Object("048_MapC2/MapObject/MapObjectUnkDRTW.cpp"),
        ]
    ),
    GameLib(
        "Overlay 49",
        [
            Object("049_MapC3/Actor/ActorUnkBEEE.cpp"),
            Object("049_MapC3/Actor/ActorUnkBEEH.cpp"),
            Object("049_MapC3/Actor/ActorUnkCRCH.cpp"),
            Object("049_MapC3/Actor/ActorUnkCROW.cpp"),
            Object("049_MapC3/Actor/ActorUnkPOST.cpp"),
            Object("049_MapC3/Actor/ActorUnkPTMN.cpp"),
        ]
    ),
    GameLib(
        "Overlay 50",
        [
            Object("050_MapC4/Actor/ActorUnkFRTN.cpp"),
            Object("050_MapC4/Actor/ActorUnkKMOH.cpp"),
            Object("050_MapC4/Actor/ActorUnkKMOS.cpp"),
            Object("050_MapC4/MapObject/MapObjectUnkGTTN.cpp"),
        ]
    ),
    GameLib(
        "Overlay 51",
        [
            Object("051_MapC5/Actor/ActorUnkGYAM.cpp"),
        ]
    ),
    GameLib(
        "Overlay 52",
        [
            Object("052_MapC6/Actor/ActorUnkNAVI.cpp"),
            Object("052_MapC6/Actor/ActorUnkPTSW.cpp"),
            Object("052_MapC6/Actor/ActorUnkSTLW.cpp"),
            Object("052_MapC6/Actor/ActorUnkSTWH.cpp"),
        ]
    ),
    GameLib(
        "Overlay 53",
        [
            Object("053_MapD1/Actor/ActorUnkLIKE.cpp"),
            Object("053_MapD1/Actor/ActorUnkRAT0.cpp"),
        ]
    ),
    GameLib(
        "Overlay 54",
        [
            Object("054_MapD2/Actor/ActorUnkFBBF.cpp"),
            Object("054_MapD2/Actor/ActorUnkFBBH.cpp"),
            Object("054_MapD2/Actor/ActorUnkFIBB.cpp"),
        ]
    ),
    GameLib(
        "Overlay 55",
        [
            Object("055_MapD3/Actor/ActorUnkCHUC.cpp"),
            Object("055_MapD3/Actor/ActorUnkRCHU.cpp"),
            Object("055_MapD3/Actor/ActorUnkRCMS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 56",
        [
            Object("056_MapD4/Actor/ActorUnkFSIR.cpp"),
            Object("056_MapD4/Actor/ActorUnkPASS.cpp"),
            Object("056_MapD4/MapObject/MapObjectUnkFSVC.cpp"),
        ]
    ),
    GameLib(
        "Overlay 57",
        [
            Object("057_MapD5/Actor/ActorUnkELVT.cpp"),
            Object("057_MapD5/Actor/ActorUnkFSSF.cpp"),
            Object("057_MapD5/Actor/ActorUnkFSST.cpp"),
            Object("057_MapD5/Actor/ActorUnkGTTG.cpp"),
            Object("057_MapD5/Actor/ActorUnkHYSW.cpp"),
            Object("057_MapD5/Actor/ActorUnkRMFK.cpp"),
            Object("057_MapD5/MapObject/MapObjectUnkTRLN.cpp"),
        ]
    ),
    GameLib(
        "Overlay 58",
        [
            Object("058_Field/Actor/ActorUnkBSTG.cpp"),
            Object("058_Field/Actor/ActorKenzo.cpp"),
            Object("058_Field/Actor/ActorUnkFBRD.cpp"),
            Object("058_Field/Actor/ActorUnkFBSC.cpp"),
            Object("058_Field/Actor/ActorUnkKOAT.cpp"),
            Object("058_Field/Actor/ActorUnkKOCH.cpp"),
            Object("058_Field/Actor/ActorUnkKOKO.cpp"),
            Object("058_Field/Actor/ActorUnkNSTN.cpp"),
            Object("058_Field/Actor/ActorLokomos.cpp"),
            Object("058_Field/Actor/ActorUnkTMNA.cpp"),
            Object("058_Field/Actor/ActorUnkTMNC.cpp"),
            Object("058_Field/Actor/ActorWhipBird.cpp"),
            Object("058_Field/Actor/ActorUnkWPCH.cpp"),
            Object("058_Field/MapObject/MapObjectUnkBBFL.cpp"),
            Object("058_Field/MapObject/MapObjectUnkDRHS.cpp"),
            Object("058_Field/MapObject/MapObjectUnkEXHS.cpp"),
            Object("058_Field/MapObject/MapObjectUnkGRSV.cpp"),
            Object("058_Field/MapObject/MapObjectUnkHOST.cpp"),
            Object("058_Field/MapObject/MapObjectUnkHOUS.cpp"),
            Object("058_Field/MapObject/MapObjectUnkKNBN.cpp"),
            Object("058_Field/MapObject/MapObjectUnkLEVS.cpp"),
            Object("058_Field/MapObject/MapObjectUnkMSCL.cpp"),
            Object("058_Field/MapObject/MapObjectUnkSTNE.cpp"),
            Object("058_Field/MapObject/MapObjectUnkSWCB.cpp"),
            Object("058_Field/MapObject/MapObjectUnkTREE.cpp"),
        ]
    ),
    GameLib(
        "Overlay 59",
        [
            Object("059_InTrain/Actor/ActorUnkCAGE.cpp"),
            Object("059_InTrain/Actor/ActorUnkPBSP.cpp"),
            Object("059_InTrain/Actor/ActorUnkPSBS.cpp"),
            Object("059_InTrain/Actor/ActorUnkPSEM.cpp"),
            Object("059_InTrain/Actor/ActorUnkPSNP.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMTB.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMTR.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMVD.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMVF.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMVS.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMVT.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMVV.cpp"),
            Object("059_InTrain/Actor/ActorUnkRMVW.cpp"),
            Object("059_InTrain/MapObject/MapObjectUnkEXTR.cpp"),
        ]
    ),
    GameLib(
        "Overlay 60",
        [
            Object("060_Castle/Actor/ActorUnkCASL.cpp"),
            Object("060_Castle/Actor/ActorUnkCAST.cpp"),
            Object("060_Castle/Actor/ActorUnkCOMM.cpp"),
            Object("060_Castle/Actor/ActorUnkKIMA.cpp"),
            Object("060_Castle/Actor/ActorUnkOLDM.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC0.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC1.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC2.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC3.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC4.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC5.cpp"),
            Object("060_Castle/Actor/ActorUnkRMC6.cpp"),
            Object("060_Castle/Actor/ActorUnkSOGB_SOGC_SOLG.cpp"),
            Object("060_Castle/Actor/ActorUnkSOLB_SOLC_SOLD.cpp"),
            Object("060_Castle/Actor/ActorUnkZLSN.cpp"),
            Object("060_Castle/MapObject/MapObjectUnkDFNC.cpp"),
            Object("060_Castle/MapObject/MapObjectUnkEXCT.cpp"),
            Object("060_Castle/MapObject/MapObjectUnkPLCT.cpp"),
        ]
    ),
    GameLib(
        "Overlay 61",
        [
            Object("061_CastleTown/Actor/ActorUnkCAMA_CAMB_CAMS.cpp"),
            Object("061_CastleTown/Actor/ActorUnkCAWA.cpp"),
            Object("061_CastleTown/Actor/ActorUnkFLCT.cpp"),
            Object("061_CastleTown/Actor/ActorUnkJOLN.cpp"),
            Object("061_CastleTown/Actor/ActorUnkRMT0.cpp"),
            Object("061_CastleTown/Actor/ActorUnkRMT1.cpp"),
            Object("061_CastleTown/Actor/ActorUnkRMT2.cpp"),
            Object("061_CastleTown/Actor/ActorUnkRMT3.cpp"),
            Object("061_CastleTown/Actor/ActorUnkRMT4.cpp"),
            Object("061_CastleTown/MapObject/MapObjectUnkDRTY.cpp"),
            Object("061_CastleTown/MapObject/MapObjectUnkFSCT.cpp"),
        ]
    ),
    GameLib(
        "Overlay 62",
        [
            Object("062_Village/Actor/ActorUnkFBCH.cpp"),
            Object("062_Village/Actor/ActorUnkLBCK.cpp"),
            Object("062_Village/Actor/ActorUnkMOCT.cpp"),
            Object("062_Village/Actor/ActorUnkNCCB_NCMB.cpp"),
            Object("062_Village/Actor/ActorUnkNCWA.cpp"),
            Object("062_Village/Actor/ActorUnkNICO.cpp"),
            Object("062_Village/Actor/ActorUnkNSHD.cpp"),
            Object("062_Village/Actor/ActorUnkRMBC.cpp"),
            Object("062_Village/Actor/ActorUnkRML0.cpp"),
            Object("062_Village/Actor/ActorUnkRML1.cpp"),
            Object("062_Village/Actor/ActorUnkRML2.cpp"),
            Object("062_Village/Actor/ActorUnkRML3.cpp"),
            Object("062_Village/Actor/ActorUnkRMLF.cpp"),
            Object("062_Village/Actor/ActorUnkTSLB.cpp"),
            Object("062_Village/MapObject/MapObjectUnkFSFS.cpp"),
            Object("062_Village/MapObject/MapObjectUnkGBDR.cpp"),
            Object("062_Village/MapObject/MapObjectUnkHOL0.cpp"),
            Object("062_Village/MapObject/MapObjectUnkHOL1.cpp"),
            Object("062_Village/MapObject/MapObjectUnkHOL2.cpp"),
            Object("062_Village/MapObject/MapObjectUnkHOLB.cpp"),
            Object("062_Village/MapObject/MapObjectUnkHOSB.cpp"),
        ]
    ),
    GameLib(
        "Overlay 63",
        [
            Object("063_Shrine/Actor/ActorLobarrier.cpp"),
            Object("063_Shrine/Actor/ActorLobarrierShield.cpp"),
            Object("063_Shrine/Actor/ActorUnkRBLS.cpp"),
            Object("063_Shrine/Actor/ActorUnkRMSBase.cpp"),
            Object("063_Shrine/Actor/ActorUnkRMSD.cpp"),
            Object("063_Shrine/Actor/ActorUnkRMSF.cpp"),
            Object("063_Shrine/Actor/ActorUnkRMSS.cpp"),
            Object("063_Shrine/Actor/ActorUnkRMSV.cpp"),
            Object("063_Shrine/Actor/ActorUnkRMSW.cpp"),
            Object("063_Shrine/MapObject/MapObjectUnkLTRW.cpp"),
            Object("063_Shrine/MapObject/MapObjectUnkMTJR.cpp"),
            Object("063_Shrine/MapObject/MapObjectUnkSTAT.cpp"),
            Object("063_Shrine/MapObject/MapObjectUnkSWCR.cpp"),
            Object("063_Shrine/MapObject/MapObjectUnkWLMS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 64",
        [
            Object("064_FldForest/Actor/ActorUnkFOMD.cpp"),
            Object("064_FldForest/Actor/ActorUnkRMF0.cpp"),
            Object("064_FldForest/Actor/ActorUnkRMF1.cpp"),
            Object("064_FldForest/Actor/ActorUnkRMTZ.cpp"),
            Object("064_FldForest/MapObject/MapObjectUnkFSFR.cpp"),
            Object("064_FldForest/MapObject/MapObjectUnkHOF0.cpp"),
            Object("064_FldForest/MapObject/MapObjectUnkHOF1.cpp"),
            Object("064_FldForest/MapObject/MapObjectUnkLEVN.cpp"),
        ]
    ),
    GameLib(
        "Overlay 65",
        [
            Object("065_FldSnow/Actor/ActorUnkRMS0.cpp"),
            Object("065_FldSnow/Actor/ActorUnkRMS1.cpp"),
            Object("065_FldSnow/Actor/ActorUnkRMS2.cpp"),
            Object("065_FldSnow/Actor/ActorUnkRMS3.cpp"),
            Object("065_FldSnow/Actor/ActorUnkRMS4.cpp"),
            Object("065_FldSnow/Actor/ActorUnkRMS5.cpp"),
            Object("065_FldSnow/Actor/ActorUnkRMTE.cpp"),
            Object("065_FldSnow/Actor/ActorUnkYUKI.cpp"),
            Object("065_FldSnow/Actor/ActorUnkYWIS.cpp"),
            Object("065_FldSnow/MapObject/MapObjectUnkHOSO.cpp"),
            Object("065_FldSnow/MapObject/MapObjectUnkMTIC.cpp"),
            Object("065_FldSnow/MapObject/MapObjectUnkTSGM.cpp"),
        ]
    ),
    GameLib(
        "Overlay 66",
        [
            Object("066_FldWater/Actor/ActorUnkRMW0.cpp"),
            Object("066_FldWater/Actor/ActorUnkRMW1.cpp"),
            Object("066_FldWater/Actor/ActorUnkSWHI.cpp"),
            Object("066_FldWater/Actor/ActorUnkVCCH.cpp"),
            Object("066_FldWater/Actor/ActorUnkVCFT.cpp"),
            Object("066_FldWater/Actor/ActorUnkWAWA_WAWC.cpp"),
            Object("066_FldWater/Actor/ActorUnkWAWB_WAWS.cpp"),
            Object("066_FldWater/MapObject/MapObjectUnkFSWT.cpp"),
            Object("066_FldWater/MapObject/MapObjectUnkHOW0.cpp"),
            Object("066_FldWater/MapObject/MapObjectUnkHOW1.cpp"),
            Object("066_FldWater/MapObject/MapObjectUnkMTFS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 67",
        [
            Object("067_FldFlame/Actor/ActorUnkDMFT.cpp"),
            Object("067_FldFlame/Actor/ActorUnkDMGN.cpp"),
            Object("067_FldFlame/Actor/ActorUnkGOCA_GOCB_GORK_GORM.cpp"),
            Object("067_FldFlame/Actor/ActorUnkGORS.cpp"),
            Object("067_FldFlame/Actor/ActorUnkRMV0.cpp"),
            Object("067_FldFlame/Actor/ActorUnkRMV1.cpp"),
            Object("067_FldFlame/MapObject/MapObjectUnkBRGL.cpp"),
            Object("067_FldFlame/MapObject/MapObjectUnkDRGN.cpp"),
            Object("067_FldFlame/MapObject/MapObjectUnkDRVT.cpp"),
            Object("067_FldFlame/MapObject/MapObjectUnkLVVT.cpp"),
            Object("067_FldFlame/MapObject/MapObjectUnkMTIR.cpp"),
            Object("067_FldFlame/MapObject/MapObjectUnkMTOR.cpp"),
        ]
    ),
    GameLib(
        "Overlay 68",
        [
            Object("068_FldAjito/Actor/ActorUnkAJAI.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJBS.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJCR.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJEM.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJET.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJMN.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJNP.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJSP.cpp"),
            Object("068_FldAjito/Actor/ActorUnkAJTM.cpp"),
            Object("068_FldAjito/Actor/ActorUnkMGAJ.cpp"),
            Object("068_FldAjito/Actor/ActorUnkRMA0.cpp"),
            Object("068_FldAjito/Actor/ActorUnkRMA1.cpp"),
            Object("068_FldAjito/Actor/ActorUnkRMA2.cpp"),
            Object("068_FldAjito/Actor/ActorUnkRMA3.cpp"),
            Object("068_FldAjito/Actor/ActorUnkRMAJ.cpp"),
            Object("068_FldAjito/Actor/ActorUnkTSCN.cpp"),
            Object("068_FldAjito/MapObject/MapObjectUnkDRVC.cpp"),
            Object("068_FldAjito/MapObject/MapObjectUnkRKAG.cpp"),
        ]
    ),
    GameLib(
        "Overlay 69",
        [
            Object("069_FldRabbit/Actor/ActorUnkBANI.cpp"),
            Object("069_FldRabbit/Actor/ActorUnkRB1F.cpp"),
            Object("069_FldRabbit/Actor/ActorUnkRBRP.cpp"),
            Object("069_FldRabbit/MapObject/MapObjectUnkGTRB.cpp"),
        ]
    ),
    GameLib(
        "Overlay 70",
        [
            Object("070_Dungeon/Actor/ActorUnkALEV.cpp"),
            Object("070_Dungeon/Actor/ActorUnkBMHN.cpp"),
            Object("070_Dungeon/Actor/ActorUnkBROW.cpp"),
            Object("070_Dungeon/Actor/ActorUnkENGE.cpp"),
            Object("070_Dungeon/Actor/ActorUnkKEYN.cpp"),
            Object("070_Dungeon/Actor/ActorUnkLIRA.cpp"),
            Object("070_Dungeon/Actor/ActorUnkRCSG.cpp"),
            Object("070_Dungeon/Actor/ActorUnkRYAW.cpp"),
            Object("070_Dungeon/Actor/ActorUnkSWDS.cpp"),
            Object("070_Dungeon/Actor/ActorUnkTRAP.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkARWL.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkBLCK.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkBLRB.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkDRST.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkFLSP.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkFRWL.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkFSPS.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkPTFL.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkSTSH.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkSWEY.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkSWRB.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkSWWN.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkTRLD.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkTRLS.cpp"),
            Object("070_Dungeon/MapObject/MapObjectUnkTRLW.cpp"),
        ]
    ),
    GameLib(
        "Overlay 71",
        [
            Object("071_Tower/Actor/ActorUnkKMSO.cpp"),
            Object("071_Tower/Actor/ActorTearLight.cpp"),
            Object("071_Tower/MapObject/MapObjectUnkBLCE.cpp"),
            Object("071_Tower/MapObject/MapObjectUnkBLCT.cpp"),
            Object("071_Tower/MapObject/MapObjectUnkBRGS.cpp"),
            Object("071_Tower/MapObject/MapObjectUnkRNBO.cpp"),
            Object("071_Tower/MapObject/MapObjectUnkRPFL.cpp"),
            Object("071_Tower/MapObject/MapObjectUnkSTAL.cpp"),
        ]
    ),
    GameLib(
        "Overlay 72",
        [
            Object("072_TowerLobby/Actor/ActorUnkRMM0.cpp"),
            Object("072_TowerLobby/Actor/ActorUnkRMM3.cpp"),
        ]
    ),
    GameLib(
        "Overlay 73",
        [
            Object("073_BossDeago/Actor/ActorUnkBDEA.cpp"),
            Object("073_BossDeago/Actor/ActorUnkDGPC.cpp"),
        ]
    ),
    GameLib(
        "Overlay 74",
        [
            Object("074_BossLast1/Actor/ActorUnkBKST.cpp"),
            Object("074_BossLast1/Actor/ActorUnkBSKM.cpp"),
            Object("074_BossLast1/Actor/ActorUnkKIMB.cpp"),
            Object("074_BossLast1/Actor/ActorUnkMAGR.cpp"),
            Object("074_BossLast1/Actor/ActorUnkPPPM.cpp"),
            Object("074_BossLast1/Actor/ActorUnkRBL1.cpp"),
            Object("074_BossLast1/Actor/ActorUnkZLBB.cpp"),
            Object("074_BossLast1/Actor/ActorUnkZLBS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 75",
        [
            Object("075_BossLast2/Actor/ActorUnkMABL.cpp"),
            Object("075_BossLast2/Actor/ActorUnkMRD2.cpp"),
            Object("075_BossLast2/Actor/ActorUnkMRDA_MRDO.cpp"),
            Object("075_BossLast2/Actor/ActorUnkMRDL.cpp"),
        ]
    ),
    GameLib(
        "Overlay 76",
        [
            Object("076_DgnLv1/Actor/ActorUnkBGOK.cpp"),
        ]
    ),
    GameLib(
        "Overlay 77",
        [
            Object("077_DgnForest/Actor/ActorUnkASBA.cpp"),
            Object("077_DgnForest/Actor/ActorUnkASYU.cpp"),
            Object("077_DgnForest/Actor/ActorUnkBBLE.cpp"),
            Object("077_DgnForest/Actor/ActorUnkDSFR.cpp"),
            Object("077_DgnForest/Actor/ActorUnkGOKI.cpp"),
            Object("077_DgnForest/Actor/ActorUnkOFSW.cpp"),
            Object("077_DgnForest/Actor/ActorUnkPMST.cpp"),
            Object("077_DgnForest/MapObject/MapObjectUnkGTRK.cpp"),
            Object("077_DgnForest/MapObject/MapObjectUnkPLFR.cpp"),
        ]
    ),
    GameLib(
        "Overlay 78",
        [
            Object("078_BossForest/Actor/ActorUnkFRBS.cpp"),
            Object("078_BossForest/Actor/ActorUnkRBFR.cpp"),
            Object("078_BossForest/MapObject/MapObjectUnkSTSF.cpp"),
        ]
    ),
    GameLib(
        "Overlay 79",
        [
            Object("079_DgnSnow/Actor/ActorUnkDSSN.cpp"),
            Object("079_DgnSnow/Actor/ActorUnkOCTW.cpp"),
            Object("079_DgnSnow/Actor/ActorUnkOCWS.cpp"),
            Object("079_DgnSnow/Actor/ActorUnkPSBL.cpp"),
            Object("079_DgnSnow/Actor/ActorUnkSSFC.cpp"),
            Object("079_DgnSnow/MapObject/MapObjectUnkBLHL.cpp"),
            Object("079_DgnSnow/MapObject/MapObjectUnkDRSN.cpp"),
            Object("079_DgnSnow/MapObject/MapObjectUnkFSSV.cpp"),
            Object("079_DgnSnow/MapObject/MapObjectUnkGTSN.cpp"),
            Object("079_DgnSnow/MapObject/MapObjectUnkICGR.cpp"),
        ]
    ),
    GameLib(
        "Overlay 80",
        [
            Object("080_BossSnow/Actor/ActorUnkICBA.cpp"),
            Object("080_BossSnow/Actor/ActorUnkICBS.cpp"),
            Object("080_BossSnow/Actor/ActorUnkRBSN.cpp"),
            Object("080_BossSnow/MapObject/MapObjectUnkSTSS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 81",
        [
            Object("081_DgnLv3/Actor/ActorUnkPRPL.cpp"),
            Object("081_DgnLv3/Actor/ActorUnkPRPP.cpp"),
            Object("081_DgnLv3/MapObject/MapObjectUnkPRSH.cpp"),
        ]
    ),
    GameLib(
        "Overlay 82",
        [
            Object("082_DgnWater/Actor/ActorUnkDSWT.cpp"),
            Object("082_DgnWater/Actor/ActorUnkEWHI.cpp"),
            Object("082_DgnWater/Actor/ActorUnkWHMA.cpp"),
        ]
    ),
    GameLib(
        "Overlay 83",
        [
            Object("083_BossWater/Actor/ActorUnkEFR3.cpp"),
            Object("083_BossWater/Actor/ActorUnkEFW3.cpp"),
            Object("083_BossWater/Actor/ActorUnkNPWC.cpp"),
            Object("083_BossWater/Actor/ActorUnkRBWS.cpp"),
            Object("083_BossWater/Actor/ActorUnkRBWT.cpp"),
            Object("083_BossWater/Actor/ActorUnkWBEF.cpp"),
            Object("083_BossWater/Actor/ActorUnkWBPS.cpp"),
            Object("083_BossWater/Actor/ActorUnkWTBS.cpp"),
            Object("083_BossWater/MapObject/MapObjectUnkSHWB.cpp"),
        ]
    ),
    GameLib(
        "Overlay 84",
        [
            Object("084_BossFlame/Actor/ActorUnkDSVC.cpp"),
            Object("084_BossFlame/Actor/ActorUnkFIRB.cpp"),
            Object("084_BossFlame/Actor/ActorUnkITSC.cpp"),
            Object("084_BossFlame/Actor/ActorUnkIWTS.cpp"),
            Object("084_BossFlame/Actor/ActorUnkLAVA.cpp"),
            Object("084_BossFlame/Actor/ActorUnkLBRC.cpp"),
            Object("084_BossFlame/Actor/ActorUnkLVBD.cpp"),
            Object("084_BossFlame/Actor/ActorUnkRBVC.cpp"),
            Object("084_BossFlame/Actor/ActorUnkWIDR.cpp"),
            Object("084_BossFlame/Actor/ActorUnkWIDT.cpp"),
            Object("084_BossFlame/MapObject/MapObjectUnkLVCM.cpp"),
            Object("084_BossFlame/MapObject/MapObjectUnkMLVC.cpp"),
            Object("084_BossFlame/MapObject/MapObjectUnkPLV2.cpp"),
            Object("084_BossFlame/MapObject/MapObjectUnkSTSV.cpp"),
            Object("084_BossFlame/MapObject/MapObjectUnkTMLV.cpp"),
        ]
    ),
    GameLib(
        "Overlay 85",
        [
            Object("085_DgnLv5/Actor/ActorUnkGRCM.cpp"),
            Object("085_DgnLv5/Actor/ActorUnkSRST.cpp"),
            Object("085_DgnLv5/MapObject/MapObjectUnkCTPT.cpp"),
        ]
    ),
    GameLib(
        "Overlay 86",
        [
            Object("086_DgnDesert/Actor/ActorUnkDSDS.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkEFSC.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkHAMN.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkOCGS.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkOCTG.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkQKSD.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkQKTG.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkRMDS.cpp"),
            Object("086_DgnDesert/Actor/ActorUnkRNTN.cpp"),
            Object("086_DgnDesert/MapObject/MapObjectUnkDRBR.cpp"),
            Object("086_DgnDesert/MapObject/MapObjectUnkDRRS.cpp"),
            Object("086_DgnDesert/MapObject/MapObjectUnkGRSG.cpp"),
            Object("086_DgnDesert/MapObject/MapObjectUnkSTDS.cpp"),
        ]
    ),
    GameLib(
        "Overlay 87",
        [
            Object("087_BossDesert/Actor/ActorUnkDSBB.cpp"),
            Object("087_BossDesert/Actor/ActorUnkDSBH.cpp"),
            Object("087_BossDesert/Actor/ActorUnkDSBN.cpp"),
            Object("087_BossDesert/Actor/ActorUnkRBD2.cpp"),
            Object("087_BossDesert/Actor/ActorUnkRBDS.cpp"),
            Object("087_BossDesert/MapObject/MapObjectUnkSTSD.cpp"),
        ]
    ),
    GameLib(
        "Overlay 88",
        [
            Object("088_Stb/Actor/ActorUnkDMCH.cpp"),
            Object("088_Stb/Actor/ActorUnkDMEQ.cpp"),
            Object("088_Stb/Actor/ActorUnkDMET.cpp"),
            Object("088_Stb/Actor/ActorUnkDMFR.cpp"),
            Object("088_Stb/Actor/ActorUnkDMGM.cpp"),
            Object("088_Stb/Actor/ActorUnkDMMM.cpp"),
            Object("088_Stb/Actor/ActorUnkDMMS.cpp"),
            Object("088_Stb/Actor/ActorUnkDMMT.cpp"),
            Object("088_Stb/Actor/ActorUnkDMPK.cpp"),
            Object("088_Stb/Actor/ActorUnkDMPS.cpp"),
            Object("088_Stb/Actor/ActorUnkDMSS.cpp"),
            Object("088_Stb/Actor/ActorUnkDMST.cpp"),
            Object("088_Stb/Actor/ActorUnkDMT2.cpp"),
            Object("088_Stb/Actor/ActorUnkDMTR.cpp"),
            Object("088_Stb/Actor/ActorUnkDMWS.cpp"),
            Object("088_Stb/Actor/ActorUnkDMWT.cpp"),
            Object("088_Stb/Actor/ActorUnkDMZS.cpp"),
            Object("088_Stb/Actor/ActorUnkRMDO.cpp"),
            Object("088_Stb/Actor/ActorUnkRMM2.cpp"),
        ]
    ),
    GameLib(
        "Overlay 90",
        [
            Object("090_TrainNormal/Actor/ActorUnkE3GL.cpp"),
            Object("090_TrainNormal/Actor/ActorUnkE3ST.cpp"),
            Object("090_TrainNormal/Actor/ActorUnkE3TT.cpp"),
            Object("090_TrainNormal/Actor/ActorUnkSPID.cpp"),
            Object("090_TrainNormal/Actor/ActorUnkSZRD.cpp"),
            Object("090_TrainNormal/Actor/ActorUnkWDBA.cpp"),
            Object("090_TrainNormal/Actor/ActorUnkWDRD.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkETNM.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkNPST.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkRBMR.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkRBRC.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkSTTR.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTRCC.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTRDT.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTRGW.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTRMR.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTRSD.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTWGS.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTWPC.cpp"),
            Object("090_TrainNormal/MapObject/MapObjectUnkTWPG.cpp"),
        ]
    ),
    GameLib(
        "Overlay 91",
        [
            Object("091_TrainExtra/Actor/ActorUnkBMOC.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkCTFS.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkMZCT.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkNLTR.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkSEFS.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkSMCT.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkSTCT.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkTPDO.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkTRIC.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkTSMT.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkTTKB.cpp"),
            Object("091_TrainExtra/Actor/ActorUnkTTUT.cpp"),
            Object("091_TrainExtra/MapObject/MapObjectUnkBOGN.cpp"),
            Object("091_TrainExtra/MapObject/MapObjectUnkETUS.cpp"),
            Object("091_TrainExtra/MapObject/MapObjectUnkFRSH.cpp"),
            Object("091_TrainExtra/MapObject/MapObjectUnkMZFX.cpp"),
            Object("091_TrainExtra/MapObject/MapObjectUnkMZTR.cpp"),
            Object("091_TrainExtra/MapObject/MapObjectUnkTMSB.cpp"),
        ]
    ),
    GameLib(
        "Overlay 92",
        [
            Object("092_TrainDark/Actor/ActorUnkDKCB.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMABC.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMAFI.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMARG.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMATR.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMBCC.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMTFB.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMTFL.cpp"),
            Object("092_TrainDark/Actor/ActorUnkMTWP.cpp"),
            Object("092_TrainDark/Actor/ActorUnkSZKL.cpp"),
            Object("092_TrainDark/Actor/ActorUnkTDKT.cpp"),
            Object("092_TrainDark/Actor/ActorUnkTEVT.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkETDD.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkETET.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkETFD.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkETMW.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkETYG.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkTBSD.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkTDBP.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkTDBR.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkTDDR.cpp"),
            Object("092_TrainDark/MapObject/MapObjectUnkTRDR.cpp"),
        ]
    ),
    GameLib(
        "Overlay 93",
        [
            Object("093_PlayerSub/Actor/ActorUnkBLON.cpp"),
            Object("093_PlayerSub/Actor/ActorUnkPHTM.cpp"),
            Object("093_PlayerSub/Actor/ActorUnkPMTB.cpp"),
            Object("093_PlayerSub/Actor/ActorUnkPMTC.cpp"),
            Object("093_PlayerSub/Actor/ActorUnkPMTD.cpp"),
            Object("093_PlayerSub/Actor/ActorUnkSPTT.cpp"),
            Object("093_PlayerSub/Actor/ActorUnkTCAM.cpp"),
        ]
    ),
    GameLib(
        "Overlay 94",
        [
            Object("094_Land2/Actor/ActorUnkEFOC.cpp"),
            Object("094_Land2/Actor/ActorUnkEFR2.cpp"),
            Object("094_Land2/Actor/ActorUnkEFW2.cpp"),
            Object("094_Land2/Actor/ActorUnkFBRG.cpp"),
            Object("094_Land2/Actor/ActorUnkKOTA.cpp"),
            Object("094_Land2/Actor/ActorUnkLOCK.cpp"),
            Object("094_Land2/Actor/ActorUnkMNCB.cpp"),
            Object("094_Land2/Actor/ActorUnkPCTG.cpp"),
            Object("094_Land2/Actor/ActorUnkPSWB.cpp"),
            Object("094_Land2/Actor/ActorUnkSNOW.cpp"),
            Object("094_Land2/Actor/ActorUnkSPTG.cpp"),
            Object("094_Land2/Actor/ActorUnkSTTG.cpp"),
            Object("094_Land2/Actor/ActorUnkSYRN.cpp"),
            Object("094_Land2/Actor/ActorUnkVLCR.cpp"),
            Object("094_Land2/Actor/ActorUnkVRGN.cpp"),
            Object("094_Land2/MapObject/UnkStruct_ov094_02177ff8.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkBRGW.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkCLMN.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkFNCE.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkICEB.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkMBBS.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkMTWD.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkTHAW.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkWDST.cpp"),
            Object("094_Land2/MapObject/MapObjectUnkWLMP.cpp"),
        ]
    ),
    GameLib(
        "Overlay 96",
        [
            Object("096_PlayerZelda/Actor/ActorUnkBPBS.cpp"),
            Object("096_PlayerZelda/Actor/ActorUnkCLBT.cpp"),
            Object("096_PlayerZelda/Actor/ActorUnkLZET.cpp"),
            Object("096_PlayerZelda/Actor/ActorUnkTKYT.cpp"),
        ]
    ),
    GameLib(
        "Overlay 97",
        [
            Object("097_TrainMsg/TrainMsg.cpp"),
        ]
    ),
    GameLib(
        "Overlay 98",
        [
            Object("098_MapWater/Actor/ActorUnkEFRI.cpp"),
            Object("098_MapWater/Actor/ActorUnkEFRP.cpp"),
            Object("098_MapWater/Actor/ActorUnkEFWI.cpp"),
            Object("098_MapWater/Actor/ActorUnkEFWV.cpp"),
            Object("098_MapWater/Actor/ActorUnkSEAT.cpp"),
        ]
    ),
    GameLib(
        "Overlay 99",
        [
            Object("099_MapLava/Actor/ActorUnkE3LV.cpp"),
            Object("099_MapLava/Actor/ActorUnkEFRL.cpp"),
            Object("099_MapLava/Actor/ActorUnkEFWL.cpp"),
            Object("099_MapLava/Actor/ActorUnkVOLV.cpp"),
        ]
    ),
    GameLib(
        "Overlay 100",
        [
            Object("100_CollectMsg/CollectMsg.cpp"),
        ]
    ),
    GameLib(
        "Overlay 101",
        [
            Object("101_SceneInitLand/Item/ItemManager_101.cpp"),
            Object("101_SceneInitLand/UnkStruct_027e0ce0_40_101.cpp"),
            Object("101_SceneInitLand/Player/PlayerLinkActor_A0_1C_101.cpp"),
            Object("101_SceneInitLand/UnkStruct_027e09a4_54_101.cpp"),
            Object("101_SceneInitLand/Course/MapManagerLand_101.cpp"),
            Object("101_SceneInitLand/MapObjectProfile_Derived6_101.cpp"),
        ],
        extra_cflags=["-thumb"],
    ),
    GameLib(
        "Overlay 102",
        [
            Object("102_CourseExecLand/UnkStruct_027e0ce0_40_102.cpp"),
            Object("102_CourseExecLand/MapObjectUnkSAND_102.cpp"),
            Object("102_CourseExecLand/MapObjectUnkPTFL_102.cpp"),
            Object("102_CourseExecLand/Course/MapManagerLand_102.cpp"),
            Object("102_CourseExecLand/ActorUnkMLCK_102.cpp", extra_cflags=["-ipa off"]), # fixes data order
        ]
    ),
    GameLib(
        "Overlay 105",
        [
            Object("105_PlayerWhip/Actor/ActorItemWhip_105.cpp"),
        ]
    ),
    GameLib(
        "Overlay 110",
        [
            Object("110_PlayerGet/PlayerGet.cpp"),
        ]
    ),
    GameLib(
        "Overlay 112",
        [
            Object("112_PlayerSceneChange/PlayerSceneChange.cpp"),
            Object("112_PlayerSceneChange/PlayerSceneChange2.cpp"),
        ]
    ),

    # MSL C
    LibC(
        "libc",
        [
            Object("abort_exit_arm_eabi.c"),
            Object("ansi_files.c"),
            Object("float.c"),
            Object("locale.c"),
            Object("arith.c"),
            Object("buffer_io.c"),
            Object("file_io.c"),
            Object("math_api.c"),
            Object("mbstring.c"),
            Object("mem.c"),
            Object("mem_funcs.c"),
            Object("secure_error.c"),
            Object("signal.c"),
            Object("string.c"),
            Object("wmem.c"),
            Object("wprintf.c"),
            Object("wstring.c"),
            Object("ansi_fp.c"),
            Object("extras.c"),
            Object("math/e_log.c"),
            Object("math/e_log10.c"),
            Object("math/e_pow.c"),
            Object("math/s_ceil.c"),
            Object("math/s_copysign.c"),
            Object("math/s_fabs.c"),
            Object("math/s_frexp.c"),
            Object("math/s_ldexp.c"),
            Object("math/w_log.c"),
            Object("math/w_log10f.c"),
            Object("math/w_pow.c"),
        ]
    ),

    # MSL C++
    LibCPP(
        "libcpp",
        [
            Object("__register_global_object.c"),
        ]
    ),

    # SDK
    NitroLib(
        "nitro/gx",
        [
            Object("gx/gx_init.c"),
            Object("gx/gx_state.c"),
            Object("gx/gx_bank.c"),
            Object("gx/gx_bg.c"),
            Object("gx/gx_blend.c"),
            Object("gx/g3.c"),
            Object("gx/gx_load.c"),
            Object("gx/gx_load2.c"),
            Object("gx/gx_fifo.c"),
        ]
    ),
    NitroLib(
        "nitro/os",
        [
            Object("os/_start.c"),
            Object("os/os_irq.c"),
            Object("os/os_lock.c"),
            Object("os/os_error.c"),
            Object("os/os_thread.c"),
            Object("os/os_context.c"),
            Object("os/os_platform.c"),
            Object("os/os_message.c"),
            Object("os/os_mutex.c"),
            Object("os/os_cache.c"),
            Object("os/os_init.c"),
            Object("os/os_arena.c"),
            Object("os/os_protection.c"),
            Object("os/os_exception.c"),
            Object("os/os_time.c"),
            Object("os/os_alarm.c"),
            Object("os/os_interrupt.c"),
            Object("os/os_reset.c"),
            Object("os/os_unk.c"),
            Object("os/os_itcm.c"),
        ]
    ),
    NitroLib(
        "nitro/mi",
        [
            Object("mi/mi_itcm.c"),
            Object("mi/mi.c"),
        ]
    ),
    NitroLib(
        "nitro/snd",
        [
            Object("snd/snd.c"),
        ]
    ),
    NitroLib(
        "nitro/pxi",
        [
            Object("pxi/pxi.c"),
        ]
    ),
    NitroLib(
        "nitro/fs",
        [
            Object("fs/fs_command.c"),
            Object("fs/fs_archive.c"),
            Object("fs/fs_init.c"),
            Object("fs/fs_file.c"),
            Object("fs/fs_rom.c"),
            Object("fs/fs_overlay.c"),
        ]
    ),
    NitroLib(
        "nitro/dgt",
        [
            Object("dgt/dgt.c"),
        ]
    ),
    NitroLib(
        "nitro/cp",
        [
            Object("cp/cp.c"),
        ]
    ),
    NitroLib(
        "nitro/tp",
        [
            Object("tp/tp.c"),
        ]
    ),
    NitroLib(
        "nitro/mic",
        [
            Object("mic/mic.c"),
        ]
    ),
    NitroLib(
        "nitro/pm",
        [
            Object("pm/pm.c"),
        ]
    ),
    NitroLib(
        "nitro/rtc",
        [
            Object("rtc/rtc.c"),
        ]
    ),
    NitroLib(
        "nitro/card",
        [
            Object("card/card.c"),
        ]
    ),
    NitroLib(
        "nitro/ctrdg",
        [
            Object("ctrdg/ctrdg.c"),
        ]
    ),
    NitroLib(
        "nitro/math",
        [
            Object("math/math.c"),
        ]
    ),
    NitroLib(
        "nitro/cht",
        [
            Object("cht/cht.c"),
        ]
    ),
    NitroLib(
        "nitro/std",
        [
            Object("std/std_string.c"),
            Object("std/std_io.c"),
        ]
    ),
    NitroLib(
        "nitro/fx",
        [
            Object("fx/fx_mtx22.c"),
            Object("fx/fx_mtx33.c"),
            Object("fx/fx_mtx44.c"),
            Object("fx/fx_div.c"),
            Object("fx/fx_vec.c"),
            Object("fx/fx_trig.c"),
        ]
    ),

    # NNS
    NNSLib(
        "nns/g3d",
        [
            Object("g3d/sbc.c"),
        ]
    ),

    # DS Protect
    DSProtLib(
        "dsprot",
        [
            Object("dsprot_main.c"),
            Object("integrity.c"),
            Object("encryptor.c"),
            Object("mac_owner.c"),
            Object("rom_util.c"),
            Object("rom_test.c"),
            Object("rc4.c"),
            Object("extra.c"),
        ],
        extra_builds=[
            DSProtAsmwriter("dsprot_main_decryptor.s", ["dsprot_main.o"], flags=[
                "--key 0x2e8b",
                "--prefix DSProt_",
                "--symbols DetectFlashcart DetectNotFlashcart DetectEmulator DetectNotEmulator DetectDummy DetectNotDummy",
            ]),
            DSProtAsmwriter("dsprot_main_decoder.s", ["dsprot_main_decryptor.o"], flags=[
                "--garbage DSProt_Garbage",
                "--prefix DSProt_",
                "--symbols DetectFlashcart DetectNotFlashcart DetectEmulator DetectNotEmulator DetectDummy DetectNotDummy",
            ]),
            DSProtAsmwriter("integrity_decryptor.s", ["integrity.o"], flags=[
                "--key 0xbe28",
                "--symbols Integrity_MACOwner_IsBad Integrity_MACOwner_IsGood Integrity_ROMTest_IsBad Integrity_ROMTest_IsGood",
            ]),
            DSProtAsmwriter("integrity_decoder.s", ["integrity_decryptor.o"], flags=[
                "--symbols Integrity_MACOwner_IsBad Integrity_MACOwner_IsGood Integrity_ROMTest_IsBad Integrity_ROMTest_IsGood",
            ]),
            DSProtAsmwriter("encryptor_decryptor.s", ["encryptor.o"], flags=[
                "--prefix ''",
                "--symbols Encryptor_EncryptFunction Encryptor_DecryptFunction",
            ]),
            DSProtAsmwriter("mac_owner_decryptor.s", ["mac_owner.o"], flags=[
                "--key 0xc7ea",
                "--symbols MACOwner_IsBad MACOwner_IsGood",
            ]),
            DSProtAsmwriter("rom_util_decryptor.s", ["rom_util.o"], flags=[
                "--key 0xc7ea",
                "--symbols ROMUtil_Read ROMUtil_CRC32",
            ]),
            DSProtAsmwriter("rom_test_decryptor.s", ["rom_test.o"], flags=[
                "--key 0xc7ea",
                "--symbols ROMTest_IsBad ROMTest_IsGood",
            ]),
            DSProtAsmwriter(
                "coretests_decoder.s",
                ["mac_owner_decryptor.o", "rom_util_decryptor.o", "rom_test_decryptor.o"],
                flags=[
                    "--symbols ROMTest_IsBad ROMTest_IsGood MACOwner_IsBad MACOwner_IsGood ROMUtil_Read ROMUtil_CRC32",
                ]
            ),
            DSProtAsmwriter("rc4_decoder.s", ["rc4.o"], flags=[
                "--prefix ''",
                "--symbols RC4_Init RC4_Byte RC4_InitSBox RC4_EncryptInstructions RC4_DecryptInstructions RC4_InitAndEncryptInstructions RC4_InitAndDecryptInstructions",
            ]),
        ],
    )
]


def main():
    for version in config.game_versions:
        config.delinks_files[version] = config.get_config_files(version, "delinks.txt")
        config.relocs_files[version] = config.get_config_files(version, "relocs.txt")
        config.symbols_files[version] = config.get_config_files(version, "symbols.txt")

        if config.check_can_run_dsd(args):
            out = subprocess.run([
                str(config.dsd_path),
                "--force-color",
                "json",
                "delinks",
                "--config-path", config.config_path / version / "arm9" / "config.yaml"
            ], capture_output=True, text=True)
            assert out.returncode == 0, f"Error running dsd:\n{out.stderr.strip()}"

            config.delinks_jsons[version] = json.loads(out.stdout)

    process_project(config, args)


if __name__ == "__main__":
    main()
