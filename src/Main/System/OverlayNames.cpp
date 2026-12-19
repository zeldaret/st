#include "System/OverlayManager.hpp"
char data_020437e4[4]  = "Stb";
char data_020437ec[4]  = "ASR";
char data_020437e8[4]  = "Wxc";
char data_02043908[8]  = "DgnLv1";
char data_02043928[8]  = "Castle";
char data_02043910[8]  = "Second";
char data_020438c8[8]  = "MapC2";
char data_02043948[8]  = "CloseUp";
char data_02043968[8]  = "Dungeon";
char data_02043950[8]  = "Factory";
char data_020438a8[8]  = "MapB5";
char data_02043888[8]  = "MapC4";
char data_020438d8[8]  = "MapB4";
char data_020438e0[8]  = "MapD1";
char data_02043848[8]  = "MapC3";
char data_020438d0[8]  = "MapB2";
char data_020438f0[8]  = "Train";
char data_02043858[8]  = "MapA8";
char data_020438f8[8]  = "Field";
char data_02043900[8]  = "Tower";
char data_02043860[8]  = "MapA1";
char data_02043810[8]  = "MapD5";
char data_02043980[8]  = "InTrain";
char data_02043868[8]  = "MapB7";
char data_02043918[8]  = "DgnLv3";
char data_02043920[8]  = "DgnLv5";
char data_02043870[8]  = "Land2";
char data_02043818[8]  = "MapD3";
char data_02043930[8]  = "Shrine";
char data_02043878[8]  = "MapA7";
char data_02043938[8]  = "FldSnow";
char data_02043940[8]  = "TabMenu";
char data_02043880[8]  = "MapB3";
char data_02043820[8]  = "MapC5";
char data_02043808[8]  = "MapC1";
char data_02043988[8]  = "Village";
char data_02043958[8]  = "StartUp";
char data_02043960[8]  = "Collect";
char data_02043890[8]  = "MapA4";
char data_02043828[8]  = "MapD2";
char data_02043970[8]  = "MapLava";
char data_02043898[8]  = "Paint";
char data_02043978[8]  = "DgnSnow";
char data_020438e8[8]  = "MapA3";
char data_020438a0[8]  = "Stamp";
char data_02043830[8]  = "Title";
char data_020437f8[8]  = "Land";
char data_020437f0[8]  = "Shop";
char data_02043838[8]  = "MapB6";
char data_02043850[8]  = "MapA5";
char data_020438b0[8]  = "MapC6";
char data_020438b8[8]  = "MapB1";
char data_02043800[8]  = "MapA6";
char data_020438c0[8]  = "MapA2";
char data_02043840[8]  = "MapD4";
char data_0204399c[12] = "FldFlame";
char data_020439c0[12] = "WorldMap";
char data_020439cc[12] = "PanFlute";
char data_020439e4[12] = "Download";
char data_020439f0[12] = "MapWater";
char data_02043a14[12] = "TrainMsg";
char data_02043a20[12] = "DgnWater";
char data_02043a38[12] = "FldRabbit";
char data_02043a44[12] = "SceneInit";
char data_02043a5c[12] = "TetsuoMap";
char data_02043a68[12] = "PlayerSub";
char data_02043a80[12] = "PlayerGet";
char data_02043a8c[12] = "BossWater";
char data_02043aa4[12] = "PlayerBow";
char data_02043ab0[12] = "BossDeago";
char data_02043ac8[12] = "BossLast2";
char data_02043ad4[12] = "DgnForest";
char data_02043aec[12] = "PlayerBomb";
char data_02043af8[12] = "TrainWater";
char data_02043b10[12] = "CourseExec";
char data_02043b1c[12] = "TrainExtra";
char data_02043b34[12] = "PlayerDemo";
char data_02043b40[12] = "MainSelect";
char data_02043b58[12] = "TowerLobby";
char data_02043b64[12] = "BossForest";
char data_02043b7c[12] = "BossDesert";
char data_02043b88[12] = "CastleTown";
char data_02043ba0[12] = "TrainForest";
char data_02043bac[12] = "TrainNormal";
char data_02043990[12] = "FldWater";
char data_020439a8[12] = "FldAjito";
char data_020439d8[12] = "MainGame";
char data_020439fc[12] = "RailEdit";
char data_02043a2c[12] = "FldForest";
char data_02043a50[12] = "TrainSnow";
char data_02043a74[12] = "TrainDark";
char data_02043a98[12] = "BossFlame";
char data_02043abc[12] = "BossLast1";
char data_02043ae0[12] = "DgnDesert";
char data_02043b04[12] = "TrainFlame";
char data_02043b28[12] = "CollectMsg";
char data_02043b4c[12] = "BattleGame";
char data_02043b70[12] = "PlayerWhip";
char data_02043b94[12] = "PlayerDown";
char data_02043bb8[12] = "PlayerZelda";
char data_020439b4[12] = "GameOver";
char data_02043a08[12] = "BossSnow";
char data_02043bd4[16] = "NormalScreen";
char data_02043be4[16] = "RabbitCapture";
char data_02043c14[16] = "PlayerPhantom";
char data_02043c24[16] = "CourseExecLand";
char data_02043c44[16] = "WirelessCommon";
char data_02043c54[16] = "PlayerSandrock";
char data_02043bc4[16] = "SoftKeyboard";
char data_02043bf4[16] = "SceneInitLand";
char data_02043c34[16] = "PlayerPanFlute";
char data_02043c64[16] = "PlayerBoomerang";
char data_02043c04[16] = "PlayerTornado";
char data_02043c74[20] = "PlayerSceneChange";

const char* gOverlayNameMap[OverlayIndex_COUNT] = {
    data_02043910, // OverlayIndex_Second
    data_02043a44, // OverlayIndex_SceneInit
    data_02043960, // OverlayIndex_Collect
    data_02043bc4, // OverlayIndex_SoftKeyboard
    data_02043bd4, // OverlayIndex_NormalScreen
    data_02043898, // OverlayIndex_Paint
    data_020439fc, // OverlayIndex_RailEdit
    data_020439b4, // OverlayIndex_GameOver
    data_02043940, // OverlayIndex_TabMenu
    data_02043948, // OverlayIndex_CloseUp
    data_020439c0, // OverlayIndex_WorldMap
    data_020439cc, // OverlayIndex_PanFlute
    data_02043a5c, // OverlayIndex_TetsuoMap
    data_020438a0, // OverlayIndex_Stamp
    data_02043950, // OverlayIndex_Factory
    data_020437f0, // OverlayIndex_Shop
    data_02043be4, // OverlayIndex_RabbitCapture
    data_02043b10, // OverlayIndex_CourseExec
    data_02043bf4, // OverlayIndex_SceneInitLand
    data_02043c24, // OverlayIndex_CourseExecLand
    data_02043b28, // OverlayIndex_CollectMsg
    data_02043958, // OverlayIndex_StartUp
    data_020439d8, // OverlayIndex_MainGame
    data_02043830, // OverlayIndex_Title
    data_02043b40, // OverlayIndex_MainSelect
    data_02043c44, // OverlayIndex_WirelessCommon
    data_02043b4c, // OverlayIndex_BattleGame
    data_020439e4, // OverlayIndex_Download
    data_020437e8, // OverlayIndex_Wxc
    data_020437f8, // OverlayIndex_Land
    data_020438f0, // OverlayIndex_Train
    data_02043968, // OverlayIndex_Dungeon
    data_020438f8, // OverlayIndex_Field
    data_02043900, // OverlayIndex_Tower
    data_02043b58, // OverlayIndex_TowerLobby
    data_02043b64, // OverlayIndex_BossForest
    data_02043a08, // OverlayIndex_BossSnow
    data_02043a8c, // OverlayIndex_BossWater
    data_02043a98, // OverlayIndex_BossFlame
    data_02043b7c, // OverlayIndex_BossDesert
    data_02043ab0, // OverlayIndex_BossDeago
    data_02043abc, // OverlayIndex_BossLast1
    data_02043ac8, // OverlayIndex_BossLast2
    data_02043ad4, // OverlayIndex_DgnForest
    data_02043978, // OverlayIndex_DgnSnow
    data_02043a20, // OverlayIndex_DgnWater
    data_02043ae0, // OverlayIndex_DgnDesert
    data_02043980, // OverlayIndex_InTrain
    data_02043928, // OverlayIndex_Castle
    data_02043b88, // OverlayIndex_CastleTown
    data_02043988, // OverlayIndex_Village
    data_02043930, // OverlayIndex_Shrine
    data_02043a2c, // OverlayIndex_FldForest
    data_02043938, // OverlayIndex_FldSnow
    data_02043990, // OverlayIndex_FldWater
    data_0204399c, // OverlayIndex_FldFlame
    data_020439a8, // OverlayIndex_FldAjito
    data_02043a38, // OverlayIndex_FldRabbit
    data_02043ba0, // OverlayIndex_TrainForest
    data_02043a50, // OverlayIndex_TrainSnow
    data_02043af8, // OverlayIndex_TrainWater
    data_02043b04, // OverlayIndex_TrainFlame
    data_020437e4, // OverlayIndex_Stb
    data_020437ec, // OverlayIndex_ASR
    data_02043a68, // OverlayIndex_PlayerSub
    data_02043870, // OverlayIndex_Land2
    data_02043bac, // OverlayIndex_TrainNormal
    data_02043b1c, // OverlayIndex_TrainExtra
    data_02043a74, // OverlayIndex_TrainDark
    data_02043c14, // OverlayIndex_PlayerPhantom
    data_02043bb8, // OverlayIndex_PlayerZelda
    data_02043908, // OverlayIndex_DgnLv1
    data_02043918, // OverlayIndex_DgnLv3
    data_02043920, // OverlayIndex_DgnLv5
    data_020439f0, // OverlayIndex_MapWater
    data_02043970, // OverlayIndex_MapLava
    data_02043a14, // OverlayIndex_TrainMsg
    data_02043860, // OverlayIndex_MapA1
    data_020438c0, // OverlayIndex_MapA2
    data_020438e8, // OverlayIndex_MapA3
    data_02043890, // OverlayIndex_MapA4
    data_02043850, // OverlayIndex_MapA5
    data_02043800, // OverlayIndex_MapA6
    data_02043878, // OverlayIndex_MapA7
    data_02043858, // OverlayIndex_MapA8
    data_020438b8, // OverlayIndex_MapB1
    data_020438d0, // OverlayIndex_MapB2
    data_02043880, // OverlayIndex_MapB3
    data_020438d8, // OverlayIndex_MapB4
    data_020438a8, // OverlayIndex_MapB5
    data_02043838, // OverlayIndex_MapB6
    data_02043868, // OverlayIndex_MapB7
    data_02043808, // OverlayIndex_MapC1
    data_020438c8, // OverlayIndex_MapC2
    data_02043848, // OverlayIndex_MapC3
    data_02043888, // OverlayIndex_MapC4
    data_02043820, // OverlayIndex_MapC5
    data_020438b0, // OverlayIndex_MapC6
    data_020438e0, // OverlayIndex_MapD1
    data_02043828, // OverlayIndex_MapD2
    data_02043818, // OverlayIndex_MapD3
    data_02043840, // OverlayIndex_MapD4
    data_02043810, // OverlayIndex_MapD5
    data_02043c04, // OverlayIndex_PlayerTornado
    data_02043c64, // OverlayIndex_PlayerBoomerang
    data_02043b70, // OverlayIndex_PlayerWhip
    data_02043aa4, // OverlayIndex_PlayerBow
    data_02043c54, // OverlayIndex_PlayerSandrock
    data_02043aec, // OverlayIndex_PlayerBomb
    data_02043c34, // OverlayIndex_PlayerPanFlute
    data_02043a80, // OverlayIndex_PlayerGet
    data_02043b94, // OverlayIndex_PlayerDown
    data_02043c74, // OverlayIndex_PlayerSceneChange
    data_02043b34, // OverlayIndex_PlayerDemo
};
