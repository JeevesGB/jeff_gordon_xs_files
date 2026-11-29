#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00444680(float *param_1,float *param_2,float *param_3,float param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  int iVar5;
  float *pfVar6;
  
  if ((param_1[2] < param_4) && (param_2[2] < param_4)) {
    return 0;
  }
  if ((param_4 <= param_1[2]) && (param_4 <= param_2[2])) {
    for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
      *param_3 = *param_2;
      param_2 = param_2 + 1;
      param_3 = param_3 + 1;
    }
    return 1;
  }
  fVar4 = (param_4 - param_1[2]) / (param_2[2] - param_1[2]);
  *param_3 = (*param_2 - *param_1) * fVar4 + *param_1;
  fVar1 = param_2[1];
  fVar2 = param_1[1];
  fVar3 = param_1[1];
  param_3[2] = param_4;
  param_3[1] = (fVar1 - fVar2) * fVar4 + fVar3;
  param_3[6] = (param_2[6] - param_1[6]) * fVar4 + param_1[6];
  param_3[7] = (param_2[7] - param_1[7]) * fVar4 + param_1[7];
  if ((param_4 < param_1[2]) && (param_2[2] <= param_4)) {
    return 1;
  }
  pfVar6 = param_3 + 8;
  for (iVar5 = 8; iVar5 != 0; iVar5 = iVar5 + -1) {
    *pfVar6 = *param_2;
    param_2 = param_2 + 1;
    pfVar6 = pfVar6 + 1;
  }
  return 2;
}
