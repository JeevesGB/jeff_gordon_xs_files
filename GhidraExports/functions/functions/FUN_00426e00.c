#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00426e00(int param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar2 = *(float *)(param_1 + 0x4a0) + *(float *)(param_1 + 0x49c);
  fVar1 = *(float *)(param_1 + 0x3c0) + *(float *)(param_1 + 0x3bc);
  fVar4 = *(float *)(param_1 + 0x2e0) + *(float *)(param_1 + 0x2dc);
  fVar3 = *(float *)(param_1 + 0x200) + *(float *)(param_1 + 0x1fc);
  *(float *)(param_1 + 0x1fc) = fVar3;
  *(float *)(param_1 + 0x2dc) = fVar4;
  *(float *)(param_1 + 0x3bc) = fVar1;
  *(float *)(param_1 + 0x49c) = fVar2;
  *(float *)(param_1 + 0x700) = fVar2 + fVar1 + fVar4 + fVar3;
  return;
}
