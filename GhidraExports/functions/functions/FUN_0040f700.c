#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0040f700(void)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  char *pcVar7;
  char local_100 [256];
  
  iVar2 = FUN_0040f0a0(s_Paths_0045a16c,s_Movies_0045a174,&DAT_004e7aac,local_100,0xff,
                       s___setup_ini_00459778);
  if (iVar2 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = &DAT_00550580;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  iVar2 = FUN_0040f0a0(s_Paths_0045a16c,s_Sounds_0045a164,&DAT_004e7aac,local_100,0xff,
                       s___setup_ini_00459778);
  if (iVar2 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = &DAT_0052a4e0;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  iVar2 = FUN_0040f0a0(s_Paths_0045a16c,s_Music_0045a15c,&DAT_004e7aac,local_100,0xff,
                       s___setup_ini_00459778);
  if (iVar2 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = (char *)&DAT_00529ee0;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  iVar2 = FUN_0040f0a0(s_Paths_0045a16c,s_Files_0045a154,&DAT_004e7aac,local_100,0xff,
                       s___setup_ini_00459778);
  if (iVar2 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = &DAT_00550480;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  iVar2 = FUN_0040f0a0(s_Files_0045a154,s_DataFile_0045a140,s_race_nd_0045a14c,local_100,0xff,
                       s___setup_ini_00459778);
  if (iVar2 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = (char *)&DAT_0052c920;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  iVar2 = FUN_0040f0a0(s_Setup_0045a124,s_EnvMapName_0045a12c,s_emap2_0045a138,local_100,0xff,
                       s___setup_ini_00459778);
  if (iVar2 != 0) {
    uVar4 = 0xffffffff;
    pcVar6 = local_100;
    do {
      pcVar7 = pcVar6;
      if (uVar4 == 0) break;
      uVar4 = uVar4 - 1;
      pcVar7 = pcVar6 + 1;
      cVar1 = *pcVar6;
      pcVar6 = pcVar7;
    } while (cVar1 != '\0');
    uVar4 = ~uVar4;
    pcVar6 = pcVar7 + -uVar4;
    pcVar7 = (char *)&DAT_00550420;
    for (uVar5 = uVar4 >> 2; uVar5 != 0; uVar5 = uVar5 - 1) {
      *(undefined4 *)pcVar7 = *(undefined4 *)pcVar6;
      pcVar6 = pcVar6 + 4;
      pcVar7 = pcVar7 + 4;
    }
    for (uVar4 = uVar4 & 3; uVar4 != 0; uVar4 = uVar4 - 1) {
      *pcVar7 = *pcVar6;
      pcVar6 = pcVar6 + 1;
      pcVar7 = pcVar7 + 1;
    }
  }
  uVar3 = FUN_0040f030(s_Setup_0045a124,s_Windowed_0045a118,1,s___setup_ini_00459778);
  DAT_004e7a68 = FUN_0040f030(s_Setup_0045a124,s_playMovies_0045a10c,0,s___setup_ini_00459778);
  DAT_0052a5e0 = FUN_0040f030(s_Setup_0045a124,s_RaceDisplayCard_0045a0fc,0,s___setup_ini_00459778);
  DAT_0052cb50 = FUN_0040f030(s_Setup_0045a124,s_RaceDisplayW_0045a0ec,0x280,s___setup_ini_00459778)
  ;
  DAT_0052cb4c = FUN_0040f030(s_Setup_0045a124,s_RaceDisplayH_0045a0dc,0x1e0,s___setup_ini_00459778)
  ;
  if (DAT_005518fc <= DAT_0052a5e0) {
    DAT_0052a5e0 = 0;
  }
  DAT_0045a620 = FUN_0040f030(s_Setup_0045a124,&DAT_0045a0d4,3,s___setup_ini_00459778);
  DAT_00550600 = DAT_0045a620;
  if (DAT_0045a620 == 0) {
    DAT_00550600 = 99999;
  }
  DAT_00461f5c = FUN_0040f030(s_Setup_0045a124,s_FrameTime_0045a0c8,0x32,s___setup_ini_00459778);
  DAT_00518368 = FUN_0040f030(s_Setup_0045a124,s_LockFrameRate_0045a0b8,0,s___setup_ini_00459778);
  iVar2 = FUN_0040f030(s_Setup_0045a124,s_FarClip_00459ed8,0x578,s___setup_ini_00459778);
  DAT_00461f6c = (float)iVar2 * 12.0;
  iVar2 = FUN_0040f030(s_Setup_0045a124,s_FarClipRatio_00459ec8,100,s___setup_ini_00459778);
  _DAT_00461f70 = (float)iVar2 * 0.01;
  DAT_0051837c = FUN_0040f030(s_Setup_0045a124,s_Renderer_0045a0ac,0,s___setup_ini_00459778);
  DAT_005529a8 = FUN_0040f030(s_Setup_0045a124,s_EnvTransparency_0045a09c,0,s___setup_ini_00459778);
  DAT_0045a614 = FUN_0040f030(s_Setup_0045a124,&DAT_00459eac,1,s___setup_ini_00459778);
  DAT_0045a618 = FUN_0040f030(s_Setup_0045a124,s_AutoLOD_0045a094,1,s___setup_ini_00459778);
  DAT_00551bf0 = FUN_0040f030(s_Setup_0045a124,s_Smoke_0045a08c,1,s___setup_ini_00459778);
  DAT_00551bdc = FUN_0040f030(s_Setup_0045a124,s_Skids_0045a084,1,s___setup_ini_00459778);
  DAT_005519d8 = FUN_0040f030(s_Setup_0045a124,s_Shadows_0045a07c,1,s___setup_ini_00459778);
  DAT_00551ce8 = FUN_0040f030(s_Setup_0045a124,s_HUDTracker_0045a070,1,s___setup_ini_00459778);
  DAT_00551bc4 = FUN_0040f030(s_Setup_0045a124,s_EnvMap_0045a068,1,s___setup_ini_00459778);
  DAT_00551bd8 = FUN_0040f030(s_Setup_0045a124,s_Sparks_0045a060,1,s___setup_ini_00459778);
  DAT_00551ce4 = FUN_0040f030(s_Setup_0045a124,s_Lighting_0045a054,1,s___setup_ini_00459778);
  DAT_00551be4 = FUN_0040f030(s_Setup_0045a124,s_Lights_0045a04c,1,s___setup_ini_00459778);
  DAT_00552c00 = FUN_0040f030(s_Setup_0045a124,s_HalfSpeedMin_0045a03c,5,s___setup_ini_00459778);
  DAT_00552394 = FUN_0040f030(s_Setup_0045a124,s_HalfSpeedMax_0045a02c,10,s___setup_ini_00459778);
  DAT_00552c88 = FUN_0040f030(s_Setup_0045a124,s_HalfSpeedAvgTime_0045a018,5000,
                              s___setup_ini_00459778);
  DAT_0045a5f0 = FUN_0040f030(s_Volume_0045a008,s_Speech_0045a010,0x14,s___setup_ini_00459778);
  DAT_0045a5e0 = FUN_0040f030(s_Volume_0045a008,&DAT_0045a004,0x14,s___setup_ini_00459778);
  DAT_0045a5e4 = FUN_0040f030(s_Volume_0045a008,s_Music_0045a15c,0x14,s___setup_ini_00459778);
  DAT_0045a5e8 = FUN_0040f030(s_Volume_0045a008,s_Engines_00459ffc,0x14,s___setup_ini_00459778);
  DAT_0045a5ec = FUN_0040f030(s_Volume_0045a008,s_Tires_00459ff4,0x14,s___setup_ini_00459778);
  DAT_0045a5f4 = FUN_0040f030(s_Volume_0045a008,s_OtherEngines_00459fe4,100,s___setup_ini_00459778);
  DAT_0045a5f8 = FUN_0040f030(s_Volume_0045a008,s_Collisions_00459fd8,100,s___setup_ini_00459778);
  DAT_0045fa10 = FUN_0040f030(s_Reverse_00459fc8,s_delay_00459fd0,0x5dc,s___setup_ini_00459778);
  FUN_0040f0a0(s_Default_00459f80,s_farClipPerTrack_00459f88,
               s_1_0_1_0_1_0_1_0_1_0_1_0_1_0_1_0__00459f98,local_100,0x100,s___setup_ini_00459778);
  FUN_00429ff0(local_100,&DAT_00552180,&DAT_00552018);
  FUN_0040f580(s_SWLOW_00459e38,0);
  FUN_0040f580(s_SWMED_00459e30,1);
  FUN_0040f580(&DAT_00459e28,2);
  FUN_0040f580(s_HWLOW_00459e20,3);
  FUN_0040f580(s_HWMED_00459e18,4);
  FUN_0040f580(&DAT_00459e10,5);
  DAT_00529b54 = FUN_0040f030(s_FlipCars_00459f64,s_ArcadeMinTime_00459f70,0x14,
                              s___setup_ini_00459778);
  DAT_00529b44 = FUN_0040f030(s_FlipCars_00459f64,s_SimMinTime_00459f58,0x78,s___setup_ini_00459778)
  ;
  DAT_00529df0 = FUN_0040f030(s_FlipCars_00459f64,s_ArcadeRndTime_00459f48,0x14,
                              s___setup_ini_00459778);
  DAT_00529e58 = FUN_0040f030(s_FlipCars_00459f64,s_SimRndTime_00459f3c,0x78,s___setup_ini_00459778)
  ;
  DAT_004e8630 = FUN_0040f030(s_FlipCars_00459f64,s_ChainTime_00459f30,1000,s___setup_ini_00459778);
  DAT_00529bb0 = FUN_0040f030(s_FlipCars_00459f64,s_DistanceMin_00459f24,10,s___setup_ini_00459778);
  DAT_00529c70 = FUN_0040f030(s_FlipCars_00459f64,s_DistanceMax_00459f18,0xfa,s___setup_ini_00459778
                             );
  DAT_0045fac0 = FUN_0040f030(s_Input_00459f08,&DAT_00459f10,0,s___setup_ini_00459778);
  DAT_0045fac4 = FUN_0040f030(s_Input_00459f08,s_Right_00459f00,0,s___setup_ini_00459778);
  DAT_0045fac8 = FUN_0040f030(s_Input_00459f08,&DAT_00459efc,0,s___setup_ini_00459778);
  DAT_0045facc = FUN_0040f030(s_Input_00459f08,s_Brake_00459ef4,0,s___setup_ini_00459778);
  DAT_0045fad0 = FUN_0040f030(s_Input_00459f08,s_ShiftUp_00459eec,0,s___setup_ini_00459778);
  DAT_0045fad4 = FUN_0040f030(s_Input_00459f08,s_ShiftDown_00459ee0,0,s___setup_ini_00459778);
  FUN_00420e10();
  return uVar3;
}
