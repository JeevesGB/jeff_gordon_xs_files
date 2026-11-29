#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043b7a0(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  fVar1 = *(float *)(param_1 + 0x50) - *(float *)(param_1 + 0x10);
  fVar5 = *(float *)(param_1 + 0x30) - *(float *)(param_1 + 0x10);
  fVar4 = *(float *)(param_1 + 0x54) - *(float *)(param_1 + 0x14);
  fVar8 = *(float *)(param_1 + 0x34) - *(float *)(param_1 + 0x14);
  fVar3 = *(float *)(param_1 + 0x58) - *(float *)(param_1 + 0x18);
  fVar7 = *(float *)(param_1 + 0x38) - *(float *)(param_1 + 0x18);
  fVar2 = SQRT(fVar3 * fVar3 + fVar4 * fVar4 + fVar1 * fVar1);
  fVar6 = SQRT(fVar7 * fVar7 + fVar8 * fVar8 + fVar5 * fVar5);
  fVar9 = (fVar3 / fVar2) * (fVar8 / fVar6) - (fVar4 / fVar2) * (fVar7 / fVar6);
  fVar3 = (fVar1 / fVar2) * (fVar7 / fVar6) - (fVar3 / fVar2) * (fVar5 / fVar6);
  fVar2 = (fVar4 / fVar2) * (fVar5 / fVar6) - (fVar1 / fVar2) * (fVar8 / fVar6);
  fVar1 = SQRT(fVar2 * fVar2 + fVar3 * fVar3 + fVar9 * fVar9);
  if (fVar1 == 0.0) {
    return 1;
  }
  *(float *)(param_1 + 0x128) = fVar9 / fVar1;
  *(float *)(param_1 + 300) = fVar3 / fVar1;
  *(float *)(param_1 + 0x130) = fVar2 / fVar1;
  return 0;
}
