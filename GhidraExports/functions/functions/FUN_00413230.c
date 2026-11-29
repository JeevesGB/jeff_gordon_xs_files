#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00413230(void)

{
  bool bVar1;
  int iVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 local_14 [20];
  
  puVar4 = &DAT_0052a700;
  piVar3 = &DAT_005523b4;
  do {
    if (piVar3[6] != 0) {
      FUN_00420850(piVar3[6]);
    }
    if (*piVar3 != 0) {
      FUN_00420850(*piVar3);
    }
    FUN_00420850(piVar3[-5]);
    FUN_00448330(*puVar4);
    piVar3 = piVar3 + 0xc;
    puVar4 = puVar4 + 1;
  } while ((int)piVar3 < 0x5524d4);
  FUN_00448330(DAT_005505fc);
  piVar3 = &DAT_00551f48;
  do {
    if (*piVar3 != 0) {
      FUN_0043b200(*piVar3);
      FUN_00434380(*piVar3);
    }
    piVar3 = piVar3 + 1;
  } while ((int)piVar3 < 0x551f50);
  iVar2 = 0;
  do {
    iVar2 = iVar2 + 1;
    FUN_0044ac70(local_14,s_TIRE_d_0045a280,iVar2);
    FUN_00413210(local_14);
  } while (iVar2 < 3);
  FUN_00413210(&DAT_0045a344);
  iVar2 = 1;
  do {
    FUN_0044ac70(local_14,s_JCAR_d_0045a380,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_JCAR_d_1_0045a354,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_JCAR_d_3_0045a374,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_jcarAB_d_0045a394,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_jcAB_d_1_0045a360,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_jcarJ__d_0045a4e8,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gt90_d_0045a3d0,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gt90_d_1_0045a3a8,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gt90_d_2_0045a3bc,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gt90_top__d_0045a4dc,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gt90_back__d_0045a4cc,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gts_d_0045a400,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gts_d_1_0045a3e0,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_gts_d_2_0045a3f0,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_indgo_d_0045a438,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_indgo_d_1_0045a40c,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_INDGO_d_2_0045a424,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_PISTON_d_0045a47c,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_PISTN_d_1_0045a450,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_PISTN_d_2_0045a468,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_alien_d_0045a4bc,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_alien_d_1_0045a498,iVar2);
    FUN_00413210(local_14);
    FUN_0044ac70(local_14,s_alien_d_2_0045a4b0,iVar2);
    FUN_00413210(local_14);
    bVar1 = iVar2 < 8;
    iVar2 = iVar2 + 1;
  } while (bVar1);
  return 0;
}
