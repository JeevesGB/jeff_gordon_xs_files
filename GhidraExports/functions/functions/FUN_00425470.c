#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00425470(float param_1,int param_2,float *param_3)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  int iVar12;
  float local_28;
  float local_24;
  float local_18;
  undefined1 local_c [12];
  
  iVar12 = (int)param_1;
  pfVar1 = (float *)(param_2 + 0x2c);
  fVar7 = *(float *)((int)param_1 + 8) - *(float *)(param_2 + 8);
  fVar5 = *(float *)((int)param_1 + 0xc) - *(float *)(param_2 + 0xc);
  fVar6 = *(float *)((int)param_1 + 0x10) - *(float *)(param_2 + 0x10);
  pfVar2 = (float *)((int)param_1 + 0x2c);
  fVar4 = SQRT(fVar6 * fVar6 + fVar5 * fVar5 + fVar7 * fVar7);
  fVar7 = fVar7 / fVar4;
  fVar5 = fVar5 / fVar4;
  fVar6 = fVar6 / fVar4;
  fVar8 = *pfVar2 - *pfVar1;
  fVar9 = *(float *)((int)param_1 + 0x30) - *(float *)(param_2 + 0x30);
  fVar10 = *(float *)((int)param_1 + 0x34) - *(float *)(param_2 + 0x34);
  FUN_004083a0(pfVar2,pfVar1,local_c);
  fVar4 = (*pfVar1 + *pfVar2) * 0.5;
  *pfVar1 = fVar4;
  *pfVar2 = fVar4;
  fVar4 = (*(float *)(param_2 + 0x30) + *(float *)((int)param_1 + 0x30)) * 0.5;
  *(float *)(param_2 + 0x30) = fVar4;
  *(float *)((int)param_1 + 0x30) = fVar4;
  fVar4 = (*(float *)(param_2 + 0x34) + *(float *)((int)param_1 + 0x34)) * 0.5;
  *(float *)(param_2 + 0x34) = fVar4;
  *(float *)((int)param_1 + 0x34) = fVar4;
  fVar4 = *(float *)((int)param_1 + 0xa10);
  local_18 = SQRT(fVar10 * fVar10 + fVar9 * fVar9 + fVar8 * fVar8);
  if (1e-05 <= local_18) {
    fVar3 = (-((fVar8 / local_18) * fVar7) - (fVar9 / local_18) * fVar5) -
            (fVar10 / local_18) * fVar6;
    if (0.0 <= fVar3) {
      fVar11 = (fVar3 * fVar7 * fVar4 + fVar8 / local_18) * local_18;
      local_28 = (fVar3 * fVar5 * fVar4 + fVar9 / local_18) * local_18;
      local_24 = (fVar3 * fVar6 * fVar4 + fVar10 / local_18) * local_18;
      param_1 = local_18;
    }
    else {
      param_1 = 0.0;
      fVar11 = fVar8;
      local_28 = fVar9;
      local_24 = fVar10;
    }
  }
  else {
    local_24 = 0.0;
    local_28 = 0.0;
    param_1 = 0.0;
    fVar11 = 0.0;
  }
  if (1e-06 < param_1) {
    fVar4 = *(float *)(iVar12 + 0x30);
    fVar3 = *(float *)(iVar12 + 0x34);
    *pfVar2 = fVar11 + *pfVar2;
    *(float *)(iVar12 + 0x30) = local_28 + fVar4;
    *(float *)(iVar12 + 0x34) = local_24 + fVar3;
  }
  else {
    *(undefined4 *)(iVar12 + 0x108) = 0;
  }
  fVar4 = *(float *)(param_2 + 0xa10);
  if (1e-05 <= local_18) {
    fVar3 = (-((fVar8 / local_18) * fVar7) - (fVar9 / local_18) * fVar5) -
            (fVar10 / local_18) * fVar6;
    if (0.0 <= fVar3) {
      fVar8 = (fVar3 * fVar7 * fVar4 + fVar8 / local_18) * local_18;
      local_28 = (fVar3 * fVar5 * fVar4 + fVar9 / local_18) * local_18;
      local_24 = (fVar3 * fVar6 * fVar4 + fVar10 / local_18) * local_18;
    }
    else {
      local_18 = 0.0;
      local_28 = fVar9;
      local_24 = fVar10;
    }
  }
  else {
    fVar8 = 0.0;
    local_24 = 0.0;
    local_28 = 0.0;
    local_18 = 0.0;
  }
  if (local_18 <= 1e-06) {
    *(undefined4 *)(param_2 + 0x108) = 0;
  }
  *pfVar1 = *pfVar1 - fVar8;
  *(float *)(param_2 + 0x30) = *(float *)(param_2 + 0x30) - local_28;
  *(float *)(param_2 + 0x34) = *(float *)(param_2 + 0x34) - local_24;
  FUN_004083a0(pfVar2,pfVar1,local_c);
  FUN_00425060(iVar12,param_1 * fVar7,param_1 * fVar5,param_1 * fVar6,
               *param_3 - *(float *)(iVar12 + 8),param_3[1] - *(float *)(iVar12 + 0xc),
               param_3[2] - *(float *)(iVar12 + 0x10),*(undefined4 *)(iVar12 + 0xa14));
  FUN_00425060(param_2,local_18 * fVar7,local_18 * fVar5,local_18 * fVar6,
               *(float *)(param_2 + 8) - *param_3,*(float *)(param_2 + 0xc) - param_3[1],
               *(float *)(param_2 + 0x10) - param_3[2],*(undefined4 *)(param_2 + 0xa14));
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  *(float *)(iVar12 + 0x108) = param_1;
  if (local_18 < 0.0) {
    local_18 = -local_18;
  }
  *(float *)(param_2 + 0x108) = local_18;
  return;
}
