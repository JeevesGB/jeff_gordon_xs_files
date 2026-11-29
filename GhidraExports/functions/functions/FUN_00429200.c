#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00429200(int param_1,float *param_2,float *param_3)

{
  float fVar1;
  float local_c [2];
  float local_4;
  
  if ((*param_3 == 0.0) && (param_3[2] == 0.0)) {
    *param_3 = *param_2 - *(float *)(param_1 + 8);
    fVar1 = param_2[2] - *(float *)(param_1 + 0x10);
    param_3[2] = fVar1;
    if ((*param_3 == 0.0) && (fVar1 == 0.0)) {
      *param_3 = 1.0;
    }
  }
  FUN_00408310(param_3,0x40c00000,local_c);
  *(float *)(param_1 + 8) = *(float *)(param_1 + 8) - local_c[0];
  *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - local_4;
  return;
}
