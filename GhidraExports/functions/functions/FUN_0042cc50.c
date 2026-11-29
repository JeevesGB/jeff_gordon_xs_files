#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0042cc50(float *param_1,float *param_2,float *param_3,float *param_4)

{
  if (*param_4 < *param_2 + *param_1) {
    *param_4 = *param_2 + *param_1;
  }
  if (param_4[1] < param_2[1] + param_1[1]) {
    param_4[1] = param_2[1] + param_1[1];
  }
  if (param_4[2] < param_2[2] + param_1[2]) {
    param_4[2] = param_2[2] + param_1[2];
  }
  if (*param_2 + *param_1 < *param_3) {
    *param_3 = *param_2 + *param_1;
  }
  if (param_2[1] + param_1[1] < param_3[1]) {
    param_3[1] = param_2[1] + param_1[1];
  }
  if (param_3[2] <= param_2[2] + param_1[2]) {
    return;
  }
  param_3[2] = param_2[2] + param_1[2];
  return;
}
