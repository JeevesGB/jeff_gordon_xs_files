#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042ccf0(float *param_1,float *param_2,float *param_3,float *param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar4 = (param_2[2] - param_1[2]) * param_3[1] - (param_2[1] - param_1[1]) * param_3[2];
  fVar1 = (*param_2 - *param_1) * param_3[2] - *param_3 * (param_2[2] - param_1[2]);
  fVar3 = *param_3 * (param_2[1] - param_1[1]) - (*param_2 - *param_1) * param_3[1];
  fVar2 = SQRT(fVar3 * fVar3 + fVar1 * fVar1 + fVar4 * fVar4);
  if (fVar2 == 0.0) {
    FUN_00434540();
    FUN_00434540(s____d__d__d_____d__d__d__004617ef + 1,(double)*param_1,(double)param_1[1],
                 (double)param_1[2],(double)*param_2,(double)param_2[1],(double)param_2[2]);
    return 1;
  }
  *param_4 = fVar4 / fVar2;
  param_4[1] = fVar1 / fVar2;
  param_4[2] = fVar3 / fVar2;
  return 0;
}
