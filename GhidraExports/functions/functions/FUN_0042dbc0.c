#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042dbc0(float *param_1,float *param_2,float param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = *param_2 - *param_1;
  fVar3 = param_2[1] - param_1[1];
  fVar4 = param_2[2] - param_1[2];
  fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1);
  if (fVar2 == 0.0) {
    FUN_00434540(s_Project_Error_0046187c);
    *param_4 = *param_2;
    param_4[1] = param_2[1];
    param_4[2] = param_2[2];
    return;
  }
  *param_4 = (fVar1 * param_3) / fVar2 + *param_1;
  param_4[1] = (fVar3 * param_3) / fVar2 + param_1[1];
  param_4[2] = (fVar4 * param_3) / fVar2 + param_1[2];
  return;
}
