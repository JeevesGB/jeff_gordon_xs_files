#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00411c20(int param_1,char *param_2,char *param_3)

{
  char cVar1;
  float fVar2;
  undefined4 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 *puVar6;
  uint uVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  char *pcVar11;
  char *pcVar12;
  char *pcVar13;
  undefined4 local_40 [16];
  
  uVar7 = 0xffffffff;
  do {
    pcVar11 = param_2;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = param_2 + 1;
    cVar1 = *param_2;
    param_2 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar11 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = &DAT_0045a324;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar3 = FUN_00447ff0(local_40,1,0);
  (&DAT_0052a700)[param_1] = uVar3;
  piVar4 = (int *)FUN_0043b3c0(param_3);
  (&DAT_005523a0)[param_1 * 0xc] = piVar4;
  FUN_004207e0(piVar4,*piVar4 + -1);
  *(uint *)((&DAT_005523a0)[param_1 * 0xc] + 0x38) =
       *(uint *)((&DAT_005523a0)[param_1 * 0xc] + 0x38) | 0x100;
  piVar4 = (int *)(&DAT_005523a0)[param_1 * 0xc];
  iVar9 = *piVar4;
  iVar5 = 0;
  if (0 < iVar9) {
    iVar10 = 0;
    do {
      iVar5 = iVar5 + 1;
      iVar10 = iVar10 + 0x2c;
      fVar2 = (float)iVar5 * (float)(int)(0x708 / (longlong)iVar9);
      *(float *)(piVar4[1] + -0x28 + iVar10) = fVar2 * fVar2;
      piVar4 = (int *)(&DAT_005523a0)[param_1 * 0xc];
    } while (iVar5 < *piVar4);
  }
  *(undefined4 *)
   (((int *)(&DAT_005523a0)[param_1 * 0xc])[1] + -0x28 +
   *(int *)(&DAT_005523a0)[param_1 * 0xc] * 0x2c) = 0x4c095440;
  *(uint *)((&DAT_005523a0)[param_1 * 0xc] + 0x38) =
       *(uint *)((&DAT_005523a0)[param_1 * 0xc] + 0x38) & 0xffffff7f;
  FUN_00411990(param_1);
  uVar7 = 0xffffffff;
  pcVar11 = param_3;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  local_40[0]._0_2_ = DAT_0045a320;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = s_spoiler_0045a314;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  puVar6 = (undefined4 *)FUN_0043b3a0(local_40);
  (&DAT_005523cc)[param_1 * 0xc] = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    puVar6[0xe] = puVar6[0xe] & 0xffffff7f;
    FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],puVar6);
    FUN_0043cd40(puVar6,0x12);
    puVar6[4] = 1;
    puVar6[0xe] = puVar6[0xe] | 0x100;
    FUN_004207e0(puVar6,*puVar6);
  }
  FUN_0041e830((&DAT_005523a0)[param_1 * 0xc]);
  uVar7 = 0xffffffff;
  pcVar11 = param_3;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = s_brake_0045a30c;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar9 = FUN_0043b3c0(local_40);
  (&DAT_005523b0)[param_1 * 0xc] = iVar9;
  *(undefined4 *)(*(int *)(iVar9 + 4) + 4) = 0x4c095440;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar9);
  *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) | 0x80;
  FUN_0043cd40((&DAT_005523b0)[param_1 * 0xc],0x12);
  uVar7 = 0xffffffff;
  *(undefined4 *)(iVar9 + 0x10) = 1;
  pcVar11 = param_3;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = s_Brakelight_0045a300;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  puVar6 = (undefined4 *)FUN_0043b3a0(local_40);
  (&DAT_005523b4)[param_1 * 0xc] = puVar6;
  if (puVar6 != (undefined4 *)0x0) {
    *(undefined4 *)(puVar6[1] + 4) = 0x4c095440;
    FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],puVar6);
    puVar6[0xe] = puVar6[0xe] | 0x80;
    FUN_004207e0(puVar6,*puVar6);
  }
  uVar7 = 0xffffffff;
  pcVar11 = param_3;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = s__right_0045a2f8;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar9 = FUN_0043b3c0(local_40);
  (&DAT_005523a8)[param_1 * 0xc] = iVar9;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar9);
  *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) & 0xffffff7f;
  uVar7 = 0xffffffff;
  *(undefined4 *)(*(int *)(iVar9 + 4) + 4) = 0x4aafc800;
  pcVar11 = param_3;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = &DAT_0045a2f0;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar9 = FUN_0043b3c0(local_40);
  (&DAT_005523ac)[param_1 * 0xc] = iVar9;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar9);
  *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) & 0xffffff7f;
  uVar7 = 0xffffffff;
  *(undefined4 *)(*(int *)(iVar9 + 4) + 4) = 0x4aafc800;
  pcVar11 = param_3;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = s_bottom_0045a2e8;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar9 = FUN_0043b3c0(local_40);
  (&DAT_005523a4)[param_1 * 0xc] = iVar9;
  *(undefined4 *)(*(int *)(iVar9 + 4) + 4) = 0x49afc800;
  FUN_0043e4c0((&DAT_005523a0)[param_1 * 0xc],iVar9);
  *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) & 0xffffff7f;
  FUN_0043cd40((&DAT_005523a0)[param_1 * 0xc],0x12);
  FUN_0043cd40((&DAT_005523ac)[param_1 * 0xc],0x12);
  FUN_0043cd40((&DAT_005523a8)[param_1 * 0xc],0x12);
  FUN_0043cd40((&DAT_005523a4)[param_1 * 0xc],0x12);
  *(undefined4 *)((&DAT_005523a0)[param_1 * 0xc] + 0x10) = 1;
  *(undefined4 *)((&DAT_005523ac)[param_1 * 0xc] + 0x10) = 1;
  *(undefined4 *)((&DAT_005523a8)[param_1 * 0xc] + 0x10) = 1;
  uVar7 = 0xffffffff;
  *(undefined4 *)((&DAT_005523a4)[param_1 * 0xc] + 0x10) = 1;
  do {
    pcVar11 = param_3;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar11 = param_3 + 1;
    cVar1 = *param_3;
    param_3 = pcVar11;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  pcVar11 = pcVar11 + -uVar7;
  pcVar13 = (char *)local_40;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  uVar7 = 0xffffffff;
  pcVar11 = s_shadow_0045a2e0;
  do {
    pcVar13 = pcVar11;
    if (uVar7 == 0) break;
    uVar7 = uVar7 - 1;
    pcVar13 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar13;
  } while (cVar1 != '\0');
  uVar7 = ~uVar7;
  iVar9 = -1;
  pcVar11 = (char *)local_40;
  do {
    pcVar12 = pcVar11;
    if (iVar9 == 0) break;
    iVar9 = iVar9 + -1;
    pcVar12 = pcVar11 + 1;
    cVar1 = *pcVar11;
    pcVar11 = pcVar12;
  } while (cVar1 != '\0');
  pcVar11 = pcVar13 + -uVar7;
  pcVar13 = pcVar12 + -1;
  for (uVar8 = uVar7 >> 2; uVar8 != 0; uVar8 = uVar8 - 1) {
    *(undefined4 *)pcVar13 = *(undefined4 *)pcVar11;
    pcVar11 = pcVar11 + 4;
    pcVar13 = pcVar13 + 4;
  }
  for (uVar7 = uVar7 & 3; uVar7 != 0; uVar7 = uVar7 - 1) {
    *pcVar13 = *pcVar11;
    pcVar11 = pcVar11 + 1;
    pcVar13 = pcVar13 + 1;
  }
  iVar9 = FUN_0043b3c0(local_40);
  (&DAT_005523c8)[param_1 * 0xc] = iVar9;
  if (iVar9 != 0) {
    *(uint *)(iVar9 + 0x38) = *(uint *)(iVar9 + 0x38) & 0xffffff7f;
    *(undefined4 *)(*(int *)(iVar9 + 4) + 4) = 0x4a45c100;
    FUN_0043cd40((&DAT_005523c8)[param_1 * 0xc],2);
    FUN_0043cf90((&DAT_005523c8)[param_1 * 0xc],s_carshdw_0045a2d8,s_carshdw_0045a2d8,0);
    FUN_0043cf90((&DAT_005523c8)[param_1 * 0xc],s_carshdw_0045a2d8,s_carshdw1_0045a2cc,1);
  }
  return 0;
}
