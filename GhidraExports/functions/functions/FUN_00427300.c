#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427300(int param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float *pfVar6;
  
  pfVar6 = (float *)(param_1 + 8);
  fVar3 = (*(float *)(param_1 + 0x44) + *(float *)(param_1 + 0x44)) * 0.5 +
          *(float *)(param_1 + 0x20);
  pfVar1 = (float *)(param_1 + 0x20);
  fVar4 = (*(float *)(param_1 + 0x48) + *(float *)(param_1 + 0x48)) * 0.5 +
          *(float *)(param_1 + 0x24);
  fVar5 = (*(float *)(param_1 + 0x4c) + *(float *)(param_1 + 0x4c)) * 0.5 +
          *(float *)(param_1 + 0x28);
  pfVar2 = (float *)(param_1 + 0x2c);
  *(float *)(param_1 + 0x14) = *pfVar6;
  *(float *)(param_1 + 0x5c) = *pfVar2;
  *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 0x60) = *(undefined4 *)(param_1 + 0x30);
  *pfVar1 = fVar3;
  *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x10);
  *(float *)(param_1 + 0x24) = fVar4;
  *(float *)(param_1 + 0x28) = fVar5;
  *(undefined4 *)(param_1 + 100) = *(undefined4 *)(param_1 + 0x34);
  if (-3.1415927 <= fVar3) {
    if (3.1415927 < fVar3) {
      *pfVar1 = fVar3 - 6.2831855;
    }
  }
  else {
    *pfVar1 = fVar3 - -6.2831855;
  }
  if (-3.1415927 <= fVar4) {
    if (3.1415927 < fVar4) {
      fVar4 = fVar4 - 6.2831855;
      goto LAB_0042741e;
    }
  }
  else {
    fVar4 = fVar4 - -6.2831855;
LAB_0042741e:
    *(float *)(param_1 + 0x24) = fVar4;
  }
  if (-3.1415927 <= fVar5) {
    if (fVar5 <= 3.1415927) goto LAB_00427458;
    fVar5 = fVar5 - 6.2831855;
  }
  else {
    fVar5 = fVar5 - -6.2831855;
  }
  *(float *)(param_1 + 0x28) = fVar5;
LAB_00427458:
  fVar3 = *(float *)(param_1 + 0x30);
  fVar4 = *(float *)(param_1 + 0x6c) + *(float *)(param_1 + 0x30);
  *(float *)(param_1 + 0x30) = fVar4;
  *pfVar6 = (*pfVar2 + *pfVar2) * 0.5 + *pfVar6;
  *(float *)(param_1 + 0xc) = (fVar3 + fVar4) * 0.5 + *(float *)(param_1 + 0xc);
  *(float *)(param_1 + 0x10) =
       (*(float *)(param_1 + 0x34) + *(float *)(param_1 + 0x34)) * 0.5 + *(float *)(param_1 + 0x10);
  FUN_004087a0(pfVar2,pfVar1,param_1 + 0x38);
  FUN_004087a0(param_1 + 0x68,pfVar1,param_1 + 0x80);
  return;
}
