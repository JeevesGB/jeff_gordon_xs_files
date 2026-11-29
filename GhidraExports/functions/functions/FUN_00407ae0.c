#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00407ae0(int *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  float fVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  
  uVar1 = *(undefined4 *)(DAT_0068077c + 0x40);
  iVar7 = param_1[0x2d];
  if (iVar7 != 0) {
    if ((DAT_0051837c == 0) || (DAT_00465248 != 0)) {
      *(int *)(iVar7 + 0x44) = param_1[0x3c];
      *(int *)(param_1[0x2c] + 0x44) = param_1[0x3f];
      *(int *)(param_1[0x2f] + 0x44) = param_1[0x42];
      *(int *)(param_1[0x2e] + 0x44) = param_1[0x45];
      *(uint *)(param_1[0x2d] + 0x38) = *(uint *)(param_1[0x2d] + 0x38) & 0xffffefff;
      *(uint *)(param_1[0x2c] + 0x38) = *(uint *)(param_1[0x2c] + 0x38) & 0xffffefff;
      *(uint *)(param_1[0x2f] + 0x38) = *(uint *)(param_1[0x2f] + 0x38) & 0xffffefff;
      iVar7 = param_1[0x2e];
      uVar9 = *(uint *)(iVar7 + 0x38) & 0xffffefff;
    }
    else {
      *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) | 0x1000;
      *(uint *)(param_1[0x2c] + 0x38) = *(uint *)(param_1[0x2c] + 0x38) | 0x1000;
      *(uint *)(param_1[0x2f] + 0x38) = *(uint *)(param_1[0x2f] + 0x38) | 0x1000;
      iVar7 = param_1[0x2e];
      uVar9 = *(uint *)(iVar7 + 0x38) | 0x1000;
    }
    *(uint *)(iVar7 + 0x38) = uVar9;
  }
  if (param_1[0x26] == 0) {
    return 1;
  }
  fVar6 = *(float *)(param_1[0x4a] + 0x698) * -2.0;
  if (param_1[0x2d] != 0) {
    *(float *)(param_1[0x2d] + 0x50) = fVar6;
    *(float *)(param_1[0x2c] + 0x50) = fVar6;
    fVar6 = (float)param_1[0x5b] * 0.025 + (float)param_1[0x33];
    param_1[0x33] = (int)fVar6;
    *(float *)(param_1[0x2d] + 0x4c) = fVar6;
    fVar6 = (float)param_1[0x5b] * 0.025 + (float)param_1[0x32];
    param_1[0x32] = (int)fVar6;
    *(float *)(param_1[0x2c] + 0x4c) = fVar6;
    fVar6 = (float)param_1[0x5b] * 0.025 + (float)param_1[0x35];
    param_1[0x35] = (int)fVar6;
    *(float *)(param_1[0x2f] + 0x4c) = fVar6;
    fVar6 = (float)param_1[0x5b] * 0.025 + (float)param_1[0x34];
    param_1[0x34] = (int)fVar6;
    *(float *)(param_1[0x2e] + 0x4c) = fVar6;
    if (param_1[0x5b] < 0x14) {
      *(undefined4 *)(param_1[0x2d] + 0x10) = 0;
      *(undefined4 *)(param_1[0x2c] + 0x10) = 0;
      *(undefined4 *)(param_1[0x2f] + 0x10) = 0;
      *(undefined4 *)(param_1[0x2e] + 0x10) = 0;
    }
    else if (param_1[0x5b] < 0x32) {
      *(undefined4 *)(param_1[0x2d] + 0x10) = 1;
      *(undefined4 *)(param_1[0x2c] + 0x10) = 1;
      *(undefined4 *)(param_1[0x2f] + 0x10) = 1;
      *(undefined4 *)(param_1[0x2e] + 0x10) = 1;
    }
    else {
      *(undefined4 *)(param_1[0x2d] + 0x10) = 2;
      *(undefined4 *)(param_1[0x2c] + 0x10) = 2;
      *(undefined4 *)(param_1[0x2f] + 0x10) = 2;
      *(undefined4 *)(param_1[0x2e] + 0x10) = 2;
    }
  }
  iVar7 = param_1[0x2b];
  uVar2 = *(undefined4 *)(iVar7 + 0x38);
  *(undefined4 *)(iVar7 + 0x4c) = *(undefined4 *)(param_1[0x26] + 0x4c);
  *(float *)(iVar7 + 0x50) = 3.1415927 - *(float *)(param_1[0x26] + 0x50);
  *(undefined4 *)(iVar7 + 0x54) = *(undefined4 *)(param_1[0x26] + 0x54);
  *(undefined4 *)(iVar7 + 0x40) = *(undefined4 *)(param_1[0x26] + 0x40);
  *(undefined4 *)(iVar7 + 0x44) = *(undefined4 *)(param_1[0x26] + 0x44);
  *(undefined4 *)(iVar7 + 0x48) = *(undefined4 *)(param_1[0x26] + 0x48);
  *(int *)(iVar7 + 0x10) = param_1[0xd1] % *(int *)(iVar7 + 0x14);
  *(int *)(param_1[0x27] + 0x10) = param_1[0xd1] % *(int *)(param_1[0x27] + 0x14);
  *(int *)(param_1[0x28] + 0x10) = param_1[0xd1] % *(int *)(param_1[0x28] + 0x14);
  *(int *)(param_1[0x37] + 0x10) = param_1[0xd1] % *(int *)(param_1[0x37] + 0x14);
  iVar8 = *(int *)(param_1[0x36] + 0x14);
  if (iVar8 != 1) {
    *(int *)(param_1[0x36] + 0x10) = param_1[0xd1] % iVar8;
  }
  iVar8 = param_1[0x30];
  if (iVar8 != 0) {
    *(int *)(iVar8 + 0x10) = param_1[0xd1] % *(int *)(iVar8 + 0x14);
  }
  iVar8 = *(int *)(iVar7 + 4);
  uVar3 = *(undefined4 *)(iVar8 + 4);
  uVar4 = *(undefined4 *)(iVar8 + 0x30);
  uVar5 = *(undefined4 *)(iVar8 + 0x5c);
  if ((*param_1 == DAT_0052cbb0) && (DAT_004f7158 < DAT_0067e148)) {
    if (DAT_0051837c == 0) {
      *(uint *)(DAT_0052cc6c + 0x38) = *(uint *)(DAT_0052cc6c + 0x38) | 0x100;
      if (DAT_0052cc80 != 0) {
        *(uint *)(DAT_0052cc80 + 0x38) = *(uint *)(DAT_0052cc80 + 0x38) | 0x100;
      }
      if ((DAT_004f7158 + 0x5dc < DAT_0067e148) || (100 < DAT_004f7158 % 200)) {
        *(undefined4 *)(DAT_0068077c + 0x40) = 0xff;
      }
    }
    else if ((DAT_004f7158 + 0x5dc < DAT_0067e148) || (100 < DAT_004f7158 % 200)) {
      DAT_0046b05c = (uint)(DAT_0046b05c == 0);
      if (DAT_0046b05c == 0) {
        return 0;
      }
    }
  }
  if (DAT_00552338 == 0) {
    *(undefined4 *)(*(int *)(iVar7 + 4) + 4) = 0;
    if (*param_1 == DAT_005505f0) {
LAB_00407ef1:
      if (param_1[0x39] == 0) {
        *(undefined4 *)(*(int *)(iVar7 + 4) + 0x30) = 0;
      }
    }
    else {
      *(undefined4 *)(*(int *)(iVar7 + 4) + 0x30) = 0;
      if (param_1[0x39] == 0) {
        *(undefined4 *)(*(int *)(iVar7 + 4) + 0x5c) = 0;
      }
    }
  }
  else {
    if (DAT_00552338 == 1) {
      *(undefined4 *)(*(int *)(iVar7 + 4) + 4) = 0;
      goto LAB_00407ef1;
    }
    if (((DAT_00552338 == 2) && (*param_1 != DAT_005505f0)) &&
       (*(undefined4 *)(*(int *)(iVar7 + 4) + 4) = 0, param_1[0x39] == 0)) {
      *(undefined4 *)(*(int *)(iVar7 + 4) + 0x30) = 0;
    }
  }
  if ((DAT_00551ce4 == 0) || ((DAT_00551ce4 == 1 && (*param_1 != DAT_005505f0)))) {
    *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) | 0x80;
    iVar8 = param_1[0x2d];
    if (iVar8 != 0) {
      *(uint *)(iVar8 + 0x38) = *(uint *)(iVar8 + 0x38) | 0x80;
      *(uint *)(param_1[0x2c] + 0x38) = *(uint *)(param_1[0x2c] + 0x38) | 0x80;
      *(uint *)(param_1[0x2f] + 0x38) = *(uint *)(param_1[0x2f] + 0x38) | 0x80;
      *(uint *)(param_1[0x2e] + 0x38) = *(uint *)(param_1[0x2e] + 0x38) | 0x80;
    }
    iVar8 = param_1[0x30];
    if (iVar8 == 0) goto LAB_00407fea;
    uVar9 = *(uint *)(iVar8 + 0x38) | 0x80;
  }
  else {
    *(uint *)(iVar7 + 0x38) = *(uint *)(iVar7 + 0x38) & 0xffffff7f;
    iVar8 = param_1[0x2d];
    if (iVar8 != 0) {
      *(uint *)(iVar8 + 0x38) = *(uint *)(iVar8 + 0x38) & 0xffffff7f;
      *(uint *)(param_1[0x2c] + 0x38) = *(uint *)(param_1[0x2c] + 0x38) & 0xffffff7f;
      *(uint *)(param_1[0x2f] + 0x38) = *(uint *)(param_1[0x2f] + 0x38) & 0xffffff7f;
      *(uint *)(param_1[0x2e] + 0x38) = *(uint *)(param_1[0x2e] + 0x38) & 0xffffff7f;
    }
    iVar8 = param_1[0x30];
    if (iVar8 == 0) goto LAB_00407fea;
    uVar9 = *(uint *)(iVar8 + 0x38) & 0xffffff7f;
  }
  *(uint *)(iVar8 + 0x38) = uVar9;
LAB_00407fea:
  FUN_0043cab0(iVar7);
  for (iVar7 = *(int *)(param_1[0x2b] + 0xcc); iVar7 != 0; iVar7 = *(int *)(iVar7 + 0xd4)) {
    FUN_0043c820(iVar7);
  }
  iVar7 = param_1[0x31];
  if (iVar7 != 0) {
    if (*(float *)(param_1[0x4a] + 0x694) <= 0.01) {
      uVar9 = *(uint *)(iVar7 + 0x38) | 0x1000;
    }
    else {
      uVar9 = *(uint *)(iVar7 + 0x38) & 0xffffefff;
    }
    *(uint *)(iVar7 + 0x38) = uVar9;
  }
  iVar7 = param_1[0x2b];
  FUN_00440410(iVar7);
  param_1[0x6b] = *(int *)(iVar7 + 200);
  *(undefined4 *)(*(int *)(iVar7 + 4) + 4) = uVar3;
  *(undefined4 *)(*(int *)(iVar7 + 4) + 0x30) = uVar4;
  *(undefined4 *)(*(int *)(iVar7 + 4) + 0x5c) = uVar5;
  *(undefined4 *)(DAT_0068077c + 0x40) = uVar1;
  *(undefined4 *)(iVar7 + 0x38) = uVar2;
  return 0;
}
