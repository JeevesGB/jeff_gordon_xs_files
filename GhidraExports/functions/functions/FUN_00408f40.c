#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00408f40(char *param_1)

{
  char cVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  char *pcVar9;
  char *pcVar10;
  char *pcVar11;
  char local_100 [256];
  
  uVar5 = 0xffffffff;
  do {
    pcVar9 = param_1;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar9 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar9;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  pcVar9 = pcVar9 + -uVar5;
  pcVar11 = local_100;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  uVar5 = 0xffffffff;
  pcVar9 = &DAT_004587f4;
  do {
    pcVar11 = pcVar9;
    if (uVar5 == 0) break;
    uVar5 = uVar5 - 1;
    pcVar11 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar11;
  } while (cVar1 != '\0');
  uVar5 = ~uVar5;
  iVar7 = -1;
  pcVar9 = local_100;
  do {
    pcVar10 = pcVar9;
    if (iVar7 == 0) break;
    iVar7 = iVar7 + -1;
    pcVar10 = pcVar9 + 1;
    cVar1 = *pcVar9;
    pcVar9 = pcVar10;
  } while (cVar1 != '\0');
  pcVar9 = pcVar11 + -uVar5;
  pcVar11 = pcVar10 + -1;
  for (uVar6 = uVar5 >> 2; uVar6 != 0; uVar6 = uVar6 - 1) {
    *(undefined4 *)pcVar11 = *(undefined4 *)pcVar9;
    pcVar9 = pcVar9 + 4;
    pcVar11 = pcVar11 + 4;
  }
  for (uVar5 = uVar5 & 3; uVar5 != 0; uVar5 = uVar5 - 1) {
    *pcVar11 = *pcVar9;
    pcVar9 = pcVar9 + 1;
    pcVar11 = pcVar11 + 1;
  }
  iVar7 = FUN_0044afd0(local_100,&DAT_004587fc);
  iVar8 = 0;
  if (iVar7 == 0) {
    return 1;
  }
  FUN_004453b0(iVar7);
  DAT_0067cffc = FUN_004453b0(iVar7);
  if (DAT_0067cffc == 0) {
    FUN_0044aee0(iVar7);
    return 0;
  }
  puVar2 = (undefined4 *)FUN_004342b0(DAT_0067cffc * 0x2c,s_C__RS_JGRPc_dbmenus_c_004587dc,0x337);
  DAT_0067d33c = puVar2;
  if (puVar2 == (undefined4 *)0x0) {
    FUN_0044aee0(iVar7);
    DAT_0067cffc = 0;
    return 1;
  }
  if (0 < DAT_0067cffc) {
    do {
      FUN_00445470(iVar7,local_100);
      uVar3 = FUN_00434490(local_100,s_C__RS_JGRPc_dbmenus_c_004587dc,0x341);
      *puVar2 = uVar3;
      uVar3 = FUN_004453b0(iVar7);
      puVar2[1] = uVar3;
      uVar3 = FUN_004453b0(iVar7);
      puVar2[2] = uVar3;
      uVar3 = FUN_004453b0(iVar7);
      puVar2[3] = uVar3;
      iVar4 = FUN_004453e0(iVar7);
      puVar2[4] = (float)iVar4 * 0.1;
      iVar4 = FUN_004453e0(iVar7);
      puVar2[5] = (float)iVar4 * 0.1;
      iVar4 = FUN_004453e0(iVar7);
      puVar2[6] = (float)iVar4 * 0.1;
      iVar4 = FUN_004453e0(iVar7);
      puVar2[7] = (float)iVar4 * 0.1;
      iVar4 = FUN_004453e0(iVar7);
      puVar2[8] = (float)iVar4 * 0.1;
      uVar3 = FUN_004453e0(iVar7);
      puVar2[9] = uVar3;
      puVar2[10] = 0xffffffff;
      iVar8 = iVar8 + 1;
      puVar2 = puVar2 + 0xb;
    } while (iVar8 < DAT_0067cffc);
  }
  FUN_0044aee0(iVar7);
  FUN_00409850(DAT_0067d33c,DAT_0067cffc);
  return 0;
}
