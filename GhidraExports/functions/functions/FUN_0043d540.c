#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043d540(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  fVar1 = (*(float *)(param_1 + 0xac) + *(float *)(param_1 + 0xa0)) * 0.5;
  fVar2 = (*(float *)(param_1 + 0xb0) + *(float *)(param_1 + 0xa4)) * 0.5;
  fVar3 = (*(float *)(param_1 + 0xa8) + *(float *)(param_1 + 0x9c)) * 0.5;
  fVar6 = *(float *)(param_1 + 0xa0) - fVar1;
  fVar4 = *(float *)(param_1 + 0xa4) - fVar2;
  fVar5 = *(float *)(param_1 + 0x9c) - fVar3;
  fVar4 = fVar5 * fVar5 + fVar6 * fVar6 + fVar4 * fVar4;
  *(float *)(param_1 + 0xbc) = fVar3;
  *(float *)(param_1 + 0xc0) = fVar1;
  *(float *)(param_1 + 0xc4) = fVar2;
  *(float *)(param_1 + 0xb8) = fVar4;
  *(float *)(param_1 + 0xb4) = SQRT(fVar4);
  return;
}
