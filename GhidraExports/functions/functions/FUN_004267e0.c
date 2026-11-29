#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004267e0(float param_1,float param_2,float param_3,float *param_4,float *param_5)

{
  float10 fVar1;
  float10 fVar2;
  
  fVar1 = (float10)fsin((float10)param_1);
  fVar2 = (float10)fcos((float10)param_1);
  *param_4 = (float)(fVar1 * (float10)param_3 + fVar2 * (float10)param_2);
  *param_5 = (float)((float10)(float)fVar2 * (float10)param_3 - fVar1 * (float10)param_2);
  return;
}
