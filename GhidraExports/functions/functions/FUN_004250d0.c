#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004250d0(float param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  int iVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  int iVar10;
  int iVar11;
  float local_1c;
  float local_10;
  
  iVar10 = (int)param_1;
  fVar2 = *(float *)((int)param_1 + 0x2c);
  fVar3 = *(float *)((int)param_1 + 0x30);
  local_10 = *(float *)((int)param_1 + 0x34);
  iVar11 = *(int *)((int)param_1 + 0x684) * 0xe0 + (int)param_1;
  iVar4 = *(int *)(iVar11 + 0x184);
  iVar5 = *(int *)(iVar11 + 0x188);
  if (iVar4 == 0) {
    FUN_00434690(s_Collision_Error_00460f74);
    *(undefined4 *)((int)param_1 + 0x108) = 0;
    return;
  }
  fVar6 = *(float *)(iVar4 + 4 + iVar5 * 0xc);
  local_1c = SQRT(local_10 * local_10 + fVar3 * fVar3 + fVar2 * fVar2);
  fVar7 = *(float *)(iVar4 + iVar5 * 0xc + 8);
  fVar1 = *(float *)(iVar4 + (iVar5 + 1) * 0xc);
  fVar8 = *(float *)((int)param_1 + 0xa08);
  if (1e-05 <= local_1c) {
    fVar9 = (-((fVar2 / local_1c) * fVar6) - (fVar3 / local_1c) * fVar7) -
            (local_10 / local_1c) * fVar1;
    if (0.0 <= fVar9) {
      fVar2 = (fVar9 * fVar6 * fVar8 + fVar2 / local_1c) * local_1c;
      param_1 = (fVar9 * fVar7 * fVar8 + fVar3 / local_1c) * local_1c;
      local_10 = (fVar9 * fVar1 * fVar8 + local_10 / local_1c) * local_1c;
    }
    else {
      local_1c = 0.0;
      param_1 = fVar3;
    }
  }
  else {
    fVar2 = 0.0;
    local_10 = 0.0;
    param_1 = 0.0;
    local_1c = 0.0;
  }
  if (local_1c <= 1e-06) {
    *(undefined4 *)(iVar10 + 0x108) = 0;
    return;
  }
  *(float *)(iVar10 + 0x2c) = fVar2;
  *(float *)(iVar10 + 0x30) = param_1;
  *(float *)(iVar10 + 0x34) = local_10;
  FUN_00425060(iVar10,local_1c * fVar6,local_1c * fVar7,local_1c * fVar1,
               *(float *)(iVar11 + 0x168) - *(float *)(iVar10 + 8),
               *(float *)(iVar11 + 0x16c) - *(float *)(iVar10 + 0xc),
               *(float *)(iVar11 + 0x170) - *(float *)(iVar10 + 0x10),
               *(undefined4 *)(iVar10 + 0xa0c));
  if (local_1c < 0.0) {
    local_1c = -local_1c;
  }
  *(float *)(iVar10 + 0x108) = local_1c;
  return;
}
