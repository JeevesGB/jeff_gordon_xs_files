#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00408310(float *param_1,float param_2,float *param_3)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004082d0(param_1);
  if (fVar1 == (float10)0.0) {
    param_3[2] = 0.0;
    param_3[1] = 0.0;
    *param_3 = 0.0;
    return;
  }
  *param_3 = (float)(((float10)*param_1 * (float10)param_2) / fVar1);
  param_3[1] = (float)(((float10)param_1[1] * (float10)param_2) / fVar1);
  param_3[2] = (float)(((float10)param_1[2] * (float10)param_2) / fVar1);
  return;
}
