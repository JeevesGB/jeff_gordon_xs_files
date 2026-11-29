#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00424ec0(undefined4 param_1,float *param_2,undefined4 param_3,float *param_4)

{
  FUN_00408670(param_3,param_1,param_4);
  *param_4 = *param_4 + *param_2;
  param_4[1] = param_2[1] + param_4[1];
  param_4[2] = param_2[2] + param_4[2];
  return;
}
