#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004227c0(char *param_1,int param_2,int param_3)

{
  char cVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  char *pcVar7;
  char *pcVar8;
  undefined4 *puVar9;
  char *pcVar10;
  undefined1 local_130 [6];
  int local_12a;
  int local_126;
  undefined4 local_11e;
  short local_11a;
  undefined4 local_118;
  undefined4 local_114;
  char local_100 [256];
  
  if (DAT_0052a018 == 0) {
    return -1;
  }
  if ((DAT_00529e60 == 0) || (DAT_0052a4bc != 0)) {
    DAT_004607ac = 0xffffffff;
    DAT_004607a8 = 0xffffffff;
    return -1;
  }
  iVar2 = QMDX_OpenChannel(DAT_0052a018,0,3);
  if (iVar2 < 0) {
    iVar2 = FUN_00422770();
    if (param_3 < (int)(&DAT_0052a3e0)[iVar2]) {
      FUN_004226b0(iVar2);
      iVar2 = QMDX_OpenChannel(DAT_0052a018,0,3);
      if (-1 < iVar2) goto LAB_00422860;
    }
    DAT_004607ac = 0xffffffff;
    DAT_004607a8 = 0xffffffff;
    return -2;
  }
LAB_00422860:
  if ((&DAT_00529e80)[iVar2] != 0) {
    QMDX_FreeWave(DAT_0052a018,(&DAT_00529e80)[iVar2]);
    (&DAT_00529e80)[iVar2] = 0;
  }
  uVar3 = 0xffffffff;
  pcVar7 = &DAT_0052a4e0;
  do {
    pcVar10 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar10 + -uVar3;
  pcVar10 = local_100;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  uVar3 = 0xffffffff;
  pcVar7 = param_1;
  do {
    pcVar10 = pcVar7;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar10 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar10;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  iVar5 = -1;
  pcVar7 = local_100;
  do {
    pcVar8 = pcVar7;
    if (iVar5 == 0) break;
    iVar5 = iVar5 + -1;
    pcVar8 = pcVar7 + 1;
    cVar1 = *pcVar7;
    pcVar7 = pcVar8;
  } while (cVar1 != '\0');
  pcVar7 = pcVar10 + -uVar3;
  pcVar10 = pcVar8 + -1;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  QMDX_SetVolume(DAT_0052a018,iVar2,0,0x7fff);
  iVar5 = FUN_00422430(local_100);
  if (iVar5 == 0) {
    iVar5 = QMDX_OpenWave(DAT_0052a018,local_100,0,1);
  }
  (&DAT_00529e80)[iVar2] = iVar5;
  if (iVar5 == 0) {
    FUN_004226b0(iVar2);
    DAT_004607ac = 0xffffffff;
    DAT_004607a8 = 0xffffffff;
    return -4;
  }
  QMDX_SetFrequency(DAT_0052a018,iVar2,0,0x5622);
  puVar9 = (undefined4 *)local_130;
  for (iVar6 = 0xc; iVar6 != 0; iVar6 = iVar6 + -1) {
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
  }
  local_130._2_4_ = DAT_0052a018;
  local_11e = 0;
  local_11a = -(ushort)(param_2 != 0);
  local_118 = DAT_004607ac;
  uVar3 = 0xffffffff;
  local_114 = DAT_004607a8;
  DAT_004607ac = 0xffffffff;
  DAT_004607a8 = 0xffffffff;
  local_130._0_2_ = 0x30;
  do {
    pcVar7 = param_1;
    if (uVar3 == 0) break;
    uVar3 = uVar3 - 1;
    pcVar7 = param_1 + 1;
    cVar1 = *param_1;
    param_1 = pcVar7;
  } while (cVar1 != '\0');
  uVar3 = ~uVar3;
  pcVar7 = pcVar7 + -uVar3;
  pcVar10 = &DAT_0052a040 + iVar2 * 0x40;
  for (uVar4 = uVar3 >> 2; uVar4 != 0; uVar4 = uVar4 - 1) {
    *(undefined4 *)pcVar10 = *(undefined4 *)pcVar7;
    pcVar7 = pcVar7 + 4;
    pcVar10 = pcVar10 + 4;
  }
  for (uVar3 = uVar3 & 3; uVar3 != 0; uVar3 = uVar3 - 1) {
    *pcVar10 = *pcVar7;
    pcVar7 = pcVar7 + 1;
    pcVar10 = pcVar10 + 1;
  }
  *(int *)(&DAT_0052a480 + iVar2 * 4) = param_2;
  (&DAT_0052a3e0)[iVar2] = param_3;
  local_12a = iVar2;
  local_126 = iVar5;
  iVar5 = QMDX_Play(local_130);
  if (iVar5 != 0) {
    FUN_004226b0(iVar2);
    return -3;
  }
  return iVar2;
}
