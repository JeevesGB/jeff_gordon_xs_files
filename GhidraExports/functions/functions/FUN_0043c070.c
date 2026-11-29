#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_0043c070(float *param_1,float param_2,float param_3,float param_4)

{
  float fVar1;
  float10 fVar2;
  
  fVar2 = (float10)fptan((float10)param_4 * (float10)0.5);
  param_3 = param_3 / (param_3 - param_2);
  fVar1 = (float)((float10)1.0 / fVar2);
  _DAT_00680c04 = 1.0 / fVar1;
  param_1[0xd] = 0.0;
  param_1[0xc] = 0.0;
  *param_1 = fVar1;
  param_1[9] = 0.0;
  param_1[8] = 0.0;
  param_1[5] = fVar1;
  param_1[10] = param_3;
  param_1[7] = 0.0;
  param_1[6] = 0.0;
  param_1[0xe] = -(param_3 * param_2);
  param_1[4] = 0.0;
  param_1[3] = 0.0;
  param_1[2] = 0.0;
  param_1[1] = 0.0;
  param_1[0xf] = 0.0;
  param_1[0xb] = 1.0;
  return;
}
