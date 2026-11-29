#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043bae0(float *param_1,float *param_2,float *param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  *param_1 = *param_2 * *param_3 + param_3[2] * param_2[8] + param_3[1] * param_2[4];
  param_1[1] = param_2[5] * param_3[1] + param_2[9] * param_3[2] + *param_3 * param_2[1];
  fVar1 = param_2[10];
  fVar2 = *param_3;
  fVar3 = param_2[2];
  fVar4 = param_2[6];
  fVar5 = param_3[2];
  fVar6 = param_3[1];
  param_1[3] = 0.0;
  param_1[2] = fVar4 * fVar6 + fVar1 * fVar5 + fVar2 * fVar3;
  param_1[4] = param_3[5] * param_2[4] + param_3[6] * param_2[8] + *param_2 * param_3[4];
  param_1[5] = param_3[4] * param_2[1] + param_3[5] * param_2[5] + param_3[6] * param_2[9];
  fVar1 = param_3[6];
  fVar2 = param_2[2];
  fVar3 = param_3[4];
  fVar4 = param_3[5];
  fVar5 = param_2[10];
  fVar6 = param_2[6];
  param_1[7] = 0.0;
  param_1[6] = fVar4 * fVar6 + fVar1 * fVar5 + fVar2 * fVar3;
  param_1[8] = param_3[9] * param_2[4] + param_3[10] * param_2[8] + *param_2 * param_3[8];
  param_1[9] = param_3[9] * param_2[5] + param_3[10] * param_2[9] + param_3[8] * param_2[1];
  fVar1 = param_2[6];
  fVar2 = param_2[10];
  fVar3 = param_3[10];
  fVar4 = param_3[8];
  fVar5 = param_3[9];
  fVar6 = param_2[2];
  param_1[0xb] = 0.0;
  param_1[10] = fVar4 * fVar6 + fVar1 * fVar5 + fVar2 * fVar3;
  param_1[0xc] = param_3[0xd] * param_2[4] +
                 param_3[0xe] * param_2[8] + param_2[0xc] * param_3[0xf] + *param_2 * param_3[0xc];
  param_1[0xd] = param_3[0xc] * param_2[1] +
                 param_3[0xd] * param_2[5] + param_3[0xe] * param_2[9] + param_2[0xd] * param_3[0xf]
  ;
  param_1[0xe] = param_3[0xd] * param_2[6] +
                 param_3[0xe] * param_2[10] +
                 param_3[0xc] * param_2[2] + param_2[0xe] * param_3[0xf];
  param_1[0xf] = param_2[3] * param_3[0xc] +
                 param_2[0xb] * param_3[0xe] +
                 param_2[7] * param_3[0xd] + param_2[0xf] * param_3[0xf];
  return;
}
