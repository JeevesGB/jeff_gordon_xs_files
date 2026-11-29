#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0042ab50(void)

{
  byte bVar1;
  byte *pbVar2;
  int iVar3;
  byte *pbVar4;
  bool bVar5;
  float10 fVar6;
  byte local_3e8 [1000];
  
  FUN_0040f0a0(s_Default_00459f80,s_showRatios_0046129c,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042abb0:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042abb5;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042abb0;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042abb5:
  if (iVar3 != 0) {
    DAT_004e8658 = FUN_0044bb30(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_rotGripAtBreak_0046128c,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042ac24:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042ac29;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042ac24;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042ac29:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    _DAT_00460f64 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_gripAtBreak_00461280,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042ac99:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042ac9e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042ac99;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042ac9e:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460f60 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_snapBackFactor_00461270,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042ad0e:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042ad13;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042ad0e;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042ad13:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    _DAT_00460f5c = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_recoveryFactor_00461260,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042ad83:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042ad88;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042ad83;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042ad88:
  if (iVar3 != 0) {
    DAT_00460f58 = FUN_0044ba90(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_gearRatios_00461254,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042adf7:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042adfc;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042adf7;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042adfc:
  if (iVar3 != 0) {
    FUN_00429f90(local_3e8,&DAT_00460eb8,&DAT_00460ec8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_RPMTorqueTable_00461244,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042ae70:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042ae75;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042ae70;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042ae75:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460e40,&DAT_00460e3c);
  }
  FUN_0040f0a0(s_Default_00459f80,s_wallEpsilon_00461238,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042aee9:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042aeee;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042aee9;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042aeee:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460efc = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_wallRotEpsilon_00461228,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042af5e:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042af63;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042af5e;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042af63:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460f00 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_carEpsilon_0046121c,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042afd3:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042afd8;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042afd3;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042afd8:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460f04 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_carRotEpsilon_0046120c,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b048:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b04d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b048;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b04d:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460f08 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_shiftUpRPM_00461200,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b0bd:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b0c2;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b0bd;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b0c2:
  if (iVar3 != 0) {
    _DAT_00460ecc = FUN_0044bb30(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_shiftDownRPM_004611f0,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b131:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b136;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b131;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b136:
  if (iVar3 != 0) {
    _DAT_00460ed0 = FUN_0044bb30(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_showDebugHexes_004611e0,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b1a5:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b1aa;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b1a5;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b1aa:
  if (iVar3 != 0) {
    DAT_004e85c4 = FUN_0044bb30(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_InertialLength_004611d0,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b219:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b21e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b219;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b21e:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    _DAT_00458688 = (float)(fVar6 * (float10)12.0);
  }
  FUN_0040f0a0(s_Default_00459f80,s_bodyLean_004611c4,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b294:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b299;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b294;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b299:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460a10 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_maxBodyLean_004611b8,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b309:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b30e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b309;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b30e:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460a14 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_bodySlide_004611ac,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b37e:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b383;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b37e;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b383:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_004e8624 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_baseTireSideForce_00461198,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b3f3:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b3f8;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b3f3;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b3f8:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460eec = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_skidRes_00461190,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b468:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b46d;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b468;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b46d:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460ef0 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_rearWantAdj_00461184,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b4dd:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b4e2;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b4dd;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b4e2:
  if (iVar3 != 0) {
    DAT_004e863c = FUN_0044ba90(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_frontWantAdj_00461174,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b551:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b556;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b551;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b556:
  if (iVar3 != 0) {
    DAT_004e8640 = FUN_0044ba90(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_rearCFAdjust_00461164,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b5c5:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b5ca;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b5c5;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b5ca:
  if (iVar3 != 0) {
    DAT_004e8638 = FUN_0044ba90(local_3e8);
  }
  FUN_0040f0a0(s_Default_00459f80,s_maxTireSideAccel_00461150,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b639:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b63e;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b639;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b63e:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460ee4 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_maxRotResistance_0046113c,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b6ae:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b6b3;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b6ae;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b6b3:
  if (iVar3 != 0) {
    fVar6 = (float10)FUN_0044c280(local_3e8);
    DAT_00460ee8 = (float)fVar6;
  }
  FUN_0040f0a0(s_Default_00459f80,s_gripTableFX_00461130,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b723:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b728;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b723;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b728:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460a40,&DAT_00460b00);
  }
  FUN_0040f0a0(s_Default_00459f80,s_gripTableFZ_00461124,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b79c:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b7a1;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b79c;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b7a1:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460a80,&DAT_00460b00);
  }
  FUN_0040f0a0(s_Default_00459f80,s_frontRotGripTable_00461110,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b815:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b81a;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b815;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b81a:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460ac0,&DAT_00460b00);
  }
  FUN_0040f0a0(s_Default_00459f80,s_gripTableRX_00461104,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b88e:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b893;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b88e;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b893:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460b08,&DAT_00460b88);
  }
  FUN_0040f0a0(s_Default_00459f80,s_gripTableRZ_004610f8,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b907:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b90c;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b907;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b90c:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460b48,&DAT_00460b88);
  }
  _DAT_00460b8c = DAT_00460b88 + -1;
  FUN_0040f0a0(s_Default_00459f80,s_rearRotGripTable_004610e4,&DAT_00461094,local_3e8,1000,
               PTR_s___jgracing_ini_0045981c);
  pbVar4 = &DAT_00461094;
  pbVar2 = local_3e8;
  do {
    bVar1 = *pbVar2;
    bVar5 = bVar1 < *pbVar4;
    if (bVar1 != *pbVar4) {
LAB_0042b98d:
      iVar3 = (1 - (uint)bVar5) - (uint)(bVar5 != 0);
      goto LAB_0042b992;
    }
    if (bVar1 == 0) break;
    bVar1 = pbVar2[1];
    bVar5 = bVar1 < pbVar4[1];
    if (bVar1 != pbVar4[1]) goto LAB_0042b98d;
    pbVar2 = pbVar2 + 2;
    pbVar4 = pbVar4 + 2;
  } while (bVar1 != 0);
  iVar3 = 0;
LAB_0042b992:
  if (iVar3 != 0) {
    FUN_0042a050(local_3e8,&DAT_00460b90,&DAT_00460bd0);
  }
  fVar6 = (float10)FUN_0042a2f0(s_humanGripAtBreak_004610d0,0xffffffff,0xffffffff,0x3f800000);
  DAT_00460f68 = (float)fVar6;
  fVar6 = (float10)FUN_0042a2f0(s_humanRotGripAtBreak_004610bc,0xffffffff,0xffffffff,0x3f800000);
  _DAT_00460f6c = (float)fVar6;
  return;
}
