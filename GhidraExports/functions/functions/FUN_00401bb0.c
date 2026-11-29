#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00401bb0(int param_1)

{
  int iVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  iVar1 = *(int *)(param_1 + 0x134);
  pfVar2 = *(float **)(iVar1 + 8);
  fVar6 = *(float *)(param_1 + 0x180) - *pfVar2;
  fVar3 = *(float *)(param_1 + 0x184) - pfVar2[1];
  fVar4 = *(float *)(param_1 + 0x188) - pfVar2[2];
  fVar5 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar6 * fVar6);
  *(float *)(param_1 + 0x148) = fVar5;
  if (fVar5 == 0.0) {
    *(undefined4 *)(param_1 + 0x154) = 0;
    *(float *)(param_1 + 0x14c) = -*(float *)(iVar1 + 0x50);
  }
  else {
    fVar3 = fVar3 / *(float *)(param_1 + 0x148);
    fVar4 = fVar4 / *(float *)(param_1 + 0x148);
    *(float *)(param_1 + 0x154) =
         (*(float *)(iVar1 + 0x40) * fVar4 +
         *(float *)(iVar1 + 0x3c) * fVar3 + *(float *)(iVar1 + 0x38) * (fVar6 / fVar5)) *
         *(float *)(param_1 + 0x148);
    *(float *)(param_1 + 0x14c) =
         (*(float *)(iVar1 + 0x48) * fVar3 +
         *(float *)(iVar1 + 0x4c) * fVar4 + *(float *)(iVar1 + 0x44) * (fVar6 / fVar5)) *
         *(float *)(param_1 + 0x148) - *(float *)(iVar1 + 0x50);
  }
  *(float *)(param_1 + 0x158) = *(float *)(iVar1 + 0x54) - *(float *)(param_1 + 0x14c);
  *(float *)(param_1 + 0x15c) = *(float *)(iVar1 + 0x58) - *(float *)(param_1 + 0x14c);
  FUN_004018a0(param_1);
  return;
}
