#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00408e80(undefined4 param_1,float *param_2,float *param_3,float *param_4)

{
  *param_4 = *param_3 - *param_2;
  param_4[1] = param_3[1] - param_2[1];
  param_4[2] = param_3[2] - param_2[2];
  FUN_004088d0(param_4,param_1,param_4);
  return;
}
