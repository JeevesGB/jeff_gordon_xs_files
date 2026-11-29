#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043b580(float *param_1,float param_2)

{
  float fVar1;
  
  fVar1 = SQRT(*param_1 * *param_1 + param_1[2] * param_1[2] + param_1[1] * param_1[1]);
  *param_1 = (param_2 * *param_1) / fVar1;
  param_1[1] = (param_2 * param_1[1]) / fVar1;
  param_1[2] = (param_2 * param_1[2]) / fVar1;
  return;
}
