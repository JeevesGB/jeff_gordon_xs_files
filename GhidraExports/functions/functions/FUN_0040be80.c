#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040be80(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float10 fVar3;
  
  fVar3 = (float10)FUN_0040be70(param_2);
  fVar1 = param_2[1];
  fVar2 = param_2[2];
  *param_1 = (float)((float10)*param_2 / fVar3);
  param_1[1] = (float)((float10)fVar1 / fVar3);
  param_1[2] = (float)((float10)fVar2 / fVar3);
  return;
}
