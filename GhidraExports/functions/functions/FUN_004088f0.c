#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004088f0(float *param_1)

{
  float *pfVar1;
  float *pfVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  
  fVar3 = (param_1[0xf] + param_1[0x24] + param_1[0xf]) * 0.5 + param_1[6];
  pfVar1 = param_1 + 6;
  fVar4 = (param_1[0x10] + param_1[0x25] + param_1[0x10]) * 0.5 + param_1[7];
  fVar5 = (param_1[0x11] + param_1[0x26] + param_1[0x11]) * 0.5 + param_1[8];
  pfVar2 = param_1 + 9;
  param_1[3] = *param_1;
  param_1[0x15] = *pfVar2;
  param_1[4] = param_1[1];
  param_1[5] = param_1[2];
  param_1[0x16] = param_1[10];
  param_1[0xf] = param_1[0x24] + param_1[0xf];
  param_1[0x17] = param_1[0xb];
  param_1[0x10] = param_1[0x25] + param_1[0x10];
  param_1[0x11] = param_1[0x26] + param_1[0x11];
  *pfVar1 = fVar3;
  param_1[7] = fVar4;
  param_1[8] = fVar5;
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
      goto LAB_00408a52;
    }
  }
  else {
    fVar4 = fVar4 - -6.2831855;
LAB_00408a52:
    param_1[7] = fVar4;
  }
  if (-3.1415927 <= fVar5) {
    if (fVar5 <= 3.1415927) goto LAB_00408a8c;
    fVar5 = fVar5 - 6.2831855;
  }
  else {
    fVar5 = fVar5 - -6.2831855;
  }
  param_1[8] = fVar5;
LAB_00408a8c:
  fVar3 = *pfVar2;
  fVar8 = param_1[0x18] + *pfVar2;
  fVar4 = param_1[10];
  fVar5 = param_1[0xb];
  fVar6 = param_1[10];
  fVar7 = param_1[0xb];
  *pfVar2 = fVar8;
  param_1[10] = param_1[0x19] + fVar4;
  param_1[0xb] = param_1[0x1a] + fVar5;
  *param_1 = (fVar3 + fVar8) * 0.5 + *param_1;
  param_1[1] = (fVar6 + param_1[0x19] + fVar4) * 0.5 + param_1[1];
  param_1[2] = (fVar7 + param_1[0x1a] + fVar5) * 0.5 + param_1[2];
  FUN_004087a0(pfVar2,pfVar1,param_1 + 0xc);
  FUN_004087a0(param_1 + 0x18,pfVar1,param_1 + 0x1e);
  return;
}
