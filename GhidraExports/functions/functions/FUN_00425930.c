#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00425930(float param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int iVar7;
  float *pfVar8;
  float local_4;
  
  pfVar8 = param_2;
  iVar7 = (int)param_1;
  fVar5 = *(float *)((int)param_1 + 8) - *param_2;
  fVar3 = *(float *)((int)param_1 + 0xc) - param_2[1];
  fVar6 = *(float *)((int)param_1 + 0x10) - param_2[2];
  fVar2 = *(float *)((int)param_1 + 0xa08);
  fVar1 = *(float *)((int)param_1 + 0x2c);
  param_2 = *(float **)((int)param_1 + 0x30);
  local_4 = *(float *)((int)param_1 + 0x34);
  fVar4 = SQRT(fVar6 * fVar6 + fVar3 * fVar3 + fVar5 * fVar5);
  param_1 = SQRT(local_4 * local_4 + (float)param_2 * (float)param_2 + fVar1 * fVar1);
  fVar5 = fVar5 / fVar4;
  fVar3 = fVar3 / fVar4;
  fVar6 = fVar6 / fVar4;
  if (1e-05 <= param_1) {
    fVar4 = (-((fVar1 / param_1) * fVar5) - ((float)param_2 / param_1) * fVar3) -
            (local_4 / param_1) * fVar6;
    if (0.0 <= fVar4) {
      fVar1 = (fVar4 * fVar5 * fVar2 + fVar1 / param_1) * param_1;
      param_2 = (float *)((fVar4 * fVar3 * fVar2 + (float)param_2 / param_1) * param_1);
      local_4 = (fVar4 * fVar6 * fVar2 + local_4 / param_1) * param_1;
    }
    else {
      param_1 = 0.0;
    }
  }
  else {
    fVar1 = 0.0;
    local_4 = 0.0;
    param_2 = (float *)0x0;
    param_1 = 0.0;
  }
  if (param_1 <= 1e-06) {
    *(undefined4 *)(iVar7 + 0x108) = 0;
    return;
  }
  *(float *)(iVar7 + 0x2c) = fVar1 + *(float *)(iVar7 + 0x2c);
  *(float *)(iVar7 + 0x30) = (float)param_2 + *(float *)(iVar7 + 0x30);
  *(float *)(iVar7 + 0x34) = local_4 + *(float *)(iVar7 + 0x34);
  FUN_00425060(iVar7,param_1 * fVar5 * 0.1,param_1 * fVar3 * 0.1,param_1 * fVar6 * 0.1,
               *pfVar8 - *(float *)(iVar7 + 8),*pfVar8 - *(float *)(iVar7 + 0xc),
               *pfVar8 - *(float *)(iVar7 + 0x10),*(undefined4 *)(iVar7 + 0xa0c));
  if (param_1 < 0.0) {
    param_1 = -param_1;
  }
  *(float *)(iVar7 + 0x108) = param_1;
  return;
}
