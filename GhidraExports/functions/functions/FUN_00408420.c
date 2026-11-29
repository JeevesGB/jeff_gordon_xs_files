#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00408420(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  
  *(float *)(param_1 + 0xb8) = *param_2 + *(float *)(param_1 + 0xb8);
  *(float *)(param_1 + 0xbc) = param_2[1] + *(float *)(param_1 + 0xbc);
  *(float *)(param_1 + 0xc0) = param_2[2] + *(float *)(param_1 + 0xc0);
  *(float *)(param_1 + 0xc4) =
       *param_3 * param_2[1] + *param_3 * param_2[2] + *(float *)(param_1 + 0xc4);
  *(float *)(param_1 + 200) =
       param_3[1] * param_2[2] + *param_2 * param_3[1] + *(float *)(param_1 + 200);
  *(float *)(param_1 + 0xcc) =
       param_2[1] * param_3[2] + *param_2 * param_3[2] + *(float *)(param_1 + 0xcc);
  fVar6 = param_3[1];
  fVar7 = param_3[2];
  fVar1 = *param_3;
  fVar2 = *param_2;
  fVar3 = *param_2;
  fVar4 = param_2[2];
  fVar5 = param_2[1];
  *(float *)(param_1 + 0x90) =
       ((fVar6 * param_2[2] - fVar7 * param_2[1]) * 6.2831855) / *(float *)(param_1 + 0xac) +
       *(float *)(param_1 + 0x90);
  *(float *)(param_1 + 0x94) =
       ((fVar2 * fVar7 - fVar1 * fVar4) * 6.2831855) / *(float *)(param_1 + 0xb0) +
       *(float *)(param_1 + 0x94);
  *(float *)(param_1 + 0x98) =
       ((fVar1 * fVar5 - fVar3 * fVar6) * 6.2831855) / *(float *)(param_1 + 0xb4) +
       *(float *)(param_1 + 0x98);
  return;
}
