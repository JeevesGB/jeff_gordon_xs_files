#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00428cd0(int *param_1,int *param_2)

{
  float fVar1;
  float fVar2;
  bool bVar3;
  int iVar4;
  uint uVar5;
  int *piVar6;
  undefined4 uVar7;
  int local_14;
  int local_10;
  undefined1 local_c [12];
  
  local_14 = -1;
  local_10 = -1;
  bVar3 = false;
  iVar4 = FUN_00428840(param_1,param_2,local_c,&local_14,&local_10);
  if (iVar4 != 0) {
    bVar3 = true;
    do {
      _DAT_004e865c = 1;
      FUN_00428b10(param_1,param_2);
      iVar4 = FUN_00428840(param_1,param_2,local_c,&local_14,&local_10);
    } while (iVar4 != 0);
  }
  if (bVar3) {
    uVar5 = *(uint *)(param_2[1] + 0x144) | *(uint *)(param_1[1] + 0x144);
    if (((param_1[0x5f] & param_2[0x5f]) == 0) || ((uVar5 & 1) != 0)) {
      FUN_0040c9f0(param_1,local_c,param_1 + 0xb,param_2 + 0xb);
      param_1[0x42] = 0x41f00000;
      param_2[0x42] = 0x41f00000;
    }
    else if ((uVar5 & 10) == 0) {
      FUN_00425470(param_1,param_2,local_c);
      FUN_004087a0(param_1 + 0xb,param_1 + 8,param_1 + 0xe);
      FUN_004087a0(param_2 + 0xb,param_2 + 8,param_2 + 0xe);
      FUN_0042e020(*(undefined4 *)(param_1[1] + 0x140));
      FUN_00425c50(param_1);
      FUN_0042e020(*(undefined4 *)(param_2[1] + 0x140));
      FUN_00425c50(param_2);
      FUN_0040c9f0(param_1,local_c,param_1 + 0xb,param_2 + 0xb);
    }
    else {
      FUN_0040c9f0(param_1,local_c,param_1 + 0xb,param_2 + 0xb);
      param_1[0x42] = 0x41f00000;
      param_2[0x42] = 0x41f00000;
      FUN_00425340(param_1,param_2);
      FUN_004087a0(param_1 + 0xb,param_1 + 8,param_1 + 0xe);
      FUN_004087a0(param_2 + 0xb,param_2 + 8,param_2 + 0xe);
      if ((uVar5 & 8) == 0) {
        FUN_0042e020(*(undefined4 *)(param_1[1] + 0x140));
        FUN_00425c50(param_1);
        FUN_0042e020(*(undefined4 *)(param_2[1] + 0x140));
        FUN_00425c50(param_2);
      }
      else {
        FUN_0042e020(*(undefined4 *)(param_1[1] + 0x140));
        FUN_00424f00(param_1);
        FUN_0042e020(*(undefined4 *)(param_2[1] + 0x140));
        FUN_00424f00(param_2);
      }
    }
    if (-1 < local_14) {
      fVar1 = (float)param_1[0x253] * (float)param_1[0x42];
      if ((DAT_0055238c != 0) && (param_1[0x1b4] == 0)) {
        fVar1 = 0.0;
      }
      fVar2 = fVar1 + (float)param_1[local_14 * 5 + 0x146];
      if (255.0 <= fVar2) {
        fVar2 = 255.0;
      }
      param_1[local_14 * 5 + 0x146] = (int)fVar2;
      fVar2 = (float)param_1[*(int *)(&DAT_00460f10 + local_14 * 4) * 5 + 0x146] -
              fVar1 * -0.6666667;
      if (256.0 <= fVar2) {
        fVar2 = 256.0;
      }
      param_1[*(int *)(&DAT_00460f10 + local_14 * 4) * 5 + 0x146] = (int)fVar2;
      fVar1 = (float)param_1[*(int *)(&DAT_00460f30 + local_14 * 4) * 5 + 0x146] -
              fVar1 * -0.6666667;
      if (256.0 <= fVar1) {
        fVar1 = 256.0;
      }
      param_1[*(int *)(&DAT_00460f30 + local_14 * 4) * 5 + 0x146] = (int)fVar1;
      param_1[local_14 * 5 + 0x147] = DAT_004f7158;
      param_1[*(int *)(&DAT_00460f10 + local_14 * 4) * 5 + 0x147] = DAT_004f7158;
      param_1[*(int *)(&DAT_00460f30 + local_14 * 4) * 5 + 0x147] = DAT_004f7158;
    }
    if (-1 < local_10) {
      fVar1 = (float)param_1[0x253] * (float)param_2[0x42];
      if ((DAT_0055238c != 0) && (param_2[0x1b4] == 0)) {
        fVar1 = 0.0;
      }
      fVar2 = fVar1 + (float)param_2[local_10 * 5 + 0x146];
      if (255.0 <= fVar2) {
        fVar2 = 255.0;
      }
      param_2[local_10 * 5 + 0x146] = (int)fVar2;
      fVar2 = (float)param_2[*(int *)(&DAT_00460f10 + local_10 * 4) * 5 + 0x146] -
              fVar1 * -0.6666667;
      if (255.0 <= fVar2) {
        fVar2 = 255.0;
      }
      param_2[*(int *)(&DAT_00460f10 + local_10 * 4) * 5 + 0x146] = (int)fVar2;
      fVar1 = (float)param_2[*(int *)(&DAT_00460f30 + local_10 * 4) * 5 + 0x146] -
              fVar1 * -0.6666667;
      if (255.0 <= fVar1) {
        fVar1 = 255.0;
      }
      param_2[*(int *)(&DAT_00460f30 + local_10 * 4) * 5 + 0x146] = (int)fVar1;
      param_2[local_10 * 5 + 0x147] = DAT_004f7158;
      param_2[*(int *)(&DAT_00460f10 + local_10 * 4) * 5 + 0x147] = DAT_004f7158;
      param_2[*(int *)(&DAT_00460f30 + local_10 * 4) * 5 + 0x147] = DAT_004f7158;
    }
    piVar6 = param_2;
    if ((*param_1 == DAT_0052cbb0) || (piVar6 = param_1, *param_2 == DAT_0052cbb0)) {
      FUN_00428ba0(piVar6);
    }
    if (*param_1 == DAT_0052cbb0) {
      if (((DAT_0045fa04 < 2) ||
          (((DAT_004e83f8 < 1 && (DAT_004e7a9c == 0)) && (DAT_004e7aa4 == 0)))) || (*param_2 != 1))
      {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      FUN_00425c00((float)param_1[0x42] * 30.0,uVar7);
    }
    if (*param_2 == DAT_0052cbb0) {
      if (((DAT_0045fa04 < 2) ||
          (((DAT_004e83f8 < 1 && (DAT_004e7a9c == 0)) && (DAT_004e7aa4 == 0)))) || (*param_1 != 1))
      {
        uVar7 = 0;
      }
      else {
        uVar7 = 1;
      }
      FUN_00425c00((float)param_2[0x42] * 30.0,uVar7);
    }
  }
  return;
}
