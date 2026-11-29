#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00405010(int param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  iVar1 = *(int *)(param_1 + 0x138);
  fVar2 = (param_2 - *(float *)(param_1 + 0xc) * -9.0) * 0.1;
  *(float *)(param_1 + 0x1c0) = *(float *)(DAT_0052cba4 + 0x18) + **(float **)(iVar1 + 8);
  *(float *)(param_1 + 0x1c8) =
       *(float *)(DAT_0052cba4 + 0x20) + *(float *)(*(int *)(iVar1 + 8) + 8);
  *(float *)(param_1 + 0xc) = fVar2;
  *(float *)(param_1 + 0x1c0) =
       *(float *)(iVar1 + 0x38) * *(float *)(param_1 + 0x154) +
       (*(float *)(iVar1 + 0x50) + fVar2) * *(float *)(iVar1 + 0x44) +
       *(float *)(DAT_0052cba4 + 0x18) + **(float **)(iVar1 + 8);
  *(float *)(param_1 + 0x1c8) =
       *(float *)(iVar1 + 0x40) * *(float *)(param_1 + 0x154) +
       (*(float *)(iVar1 + 0x50) + fVar2) * *(float *)(iVar1 + 0x4c) +
       *(float *)(DAT_0052cba4 + 0x20) + *(float *)(*(int *)(iVar1 + 8) + 8);
  return;
}
