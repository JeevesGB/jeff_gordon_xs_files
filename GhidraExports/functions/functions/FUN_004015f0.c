#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_004015f0(int *param_1)

{
  int iVar1;
  int iVar2;
  undefined4 *puVar3;
  int iVar4;
  
  iVar1 = DAT_004f7158;
  if (DAT_004f7158 < param_1[0xd4]) {
    return;
  }
  param_1[0xd4] = DAT_004f7158 + 2000;
  param_1[0x51] = *(int *)(param_1[0x4f] + 0x20);
  if (((DAT_0045a5b0 == 0) && (DAT_00551bd0 == 0)) && (DAT_00551cdc == 0)) {
    iVar4 = param_1[0x8a];
    if (((-1 < iVar4) && (param_1 == &DAT_0052cbc0 + DAT_0052cbb0 * 0xd6)) && (iVar4 < 10)) {
      (&DAT_0067dd60)[iVar4 * 2] = iVar4;
      (&DAT_0067dd64)[param_1[0x8a] * 2] = iVar1 - *(int *)(&DAT_00550620 + *param_1 * 0xc);
    }
    param_1[0x8a] = param_1[0x8a] + 1;
  }
  if (param_1[0x8a] <= (int)(&DAT_00550628)[*param_1 * 3]) goto LAB_0040178b;
  (&DAT_00550628)[*param_1 * 3] = param_1[0x8a];
  iVar4 = iVar1 - *(int *)(&DAT_00550620 + *param_1 * 0xc);
  if (*param_1 == DAT_005505f0) {
    if (0 < param_1[0x8a]) {
      DAT_00552388 = iVar1 + 4000;
      DAT_00552798 = iVar4;
      goto LAB_004016e8;
    }
  }
  else {
LAB_004016e8:
    if (0 < param_1[0x8a]) {
      if ((((&DAT_00550624)[*param_1 * 3] == 0) || (iVar4 < (int)(&DAT_00550624)[*param_1 * 3])) &&
         (((&DAT_00550624)[*param_1 * 3] = iVar4, *param_1 == DAT_0052cbb0 && (1 < param_1[0x8a]))))
      {
        FUN_004239b0();
      }
    }
  }
  iVar2 = DAT_005505f0;
  *(int *)(&DAT_00550620 + *param_1 * 0xc) = iVar1;
  if ((*param_1 == iVar2) && (iVar1 = param_1[0x8a], 0 < iVar1)) {
    if (iVar1 + -1 < 8) {
      *(int *)(&DAT_0067dc5c + iVar1 * 4) = iVar4;
      _DAT_0067ddb4 = param_1[0x8a];
    }
    else {
      puVar3 = &DAT_0067dc60;
      do {
        *puVar3 = puVar3[1];
        puVar3 = puVar3 + 1;
      } while ((int)puVar3 < 0x67dc7c);
      _DAT_0067ddb4 = param_1[0x8a] + -8;
      _DAT_0067dc7c = iVar4;
    }
  }
LAB_0040178b:
  if (DAT_0052c910 < param_1[0x8a]) {
    DAT_0052c910 = param_1[0x8a];
  }
  if ((((-1 < param_1[0x8a]) && (FUN_004014f0(), param_1[0x8a] == (int)(short)param_1[0x93])) &&
      (DAT_0067ddc0 == 0)) && (DAT_0067dd40 == 0)) {
    FUN_00401570(param_1,*param_1);
  }
  if ((DAT_00550600 + -2 <= param_1[0x8a]) && (2 < DAT_00550600)) {
    FUN_00401320();
  }
  if (DAT_00550600 + -1 <= param_1[0x8a]) {
    if (param_1[0x8a] < DAT_00550600) {
      FUN_00401390();
    }
    else {
      param_1[0x67] = param_1[0x67] | 1;
      FUN_004013e0();
    }
  }
  if ((DAT_0067dd40 != 0) && (param_1 == &DAT_0052cbc0 + DAT_0052cbb0 * 0xd6)) {
    FUN_00401420();
  }
  if (DAT_0052cdcc == 0) {
    if (param_1[0x84] == 1) {
      FUN_00401060(&DAT_0052cbc0 + DAT_0052cbb0 * 0xd6);
    }
  }
  else if (param_1 == &DAT_0052cbc0) {
    FUN_00401060(&DAT_0052cbc0);
    return;
  }
  return;
}
