#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0042f750(float *param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float local_24;
  float local_20;
  float local_1c;
  float local_18;
  float local_14;
  float local_10;
  float local_c;
  float local_8;
  float local_4;
  
  local_24 = *param_1 - param_1[3];
  local_20 = param_1[1] - param_1[4];
  local_18 = param_1[6] - param_1[3];
  local_14 = param_1[7] - param_1[4];
  local_1c = param_1[2] - param_1[5];
  local_10 = param_1[8] - param_1[5];
  FUN_0043b580(&local_24,0x3f800000);
  FUN_0043b580(&local_18,0x3f800000);
  local_c = local_14 * local_1c - local_10 * local_20;
  local_8 = local_10 * local_24 - local_18 * local_1c;
  local_4 = local_18 * local_20 - local_14 * local_24;
  fVar1 = SQRT(local_4 * local_4 + local_8 * local_8 + local_c * local_c);
  if (fVar1 == 0.0) {
    return 0;
  }
  local_c = local_c / fVar1;
  local_8 = local_8 / fVar1;
  local_4 = local_4 / fVar1;
  local_24 = param_1[9] - param_1[3];
  local_20 = param_1[10] - param_1[4];
  local_1c = param_1[0xb] - param_1[5];
  FUN_0043b580(&local_24,0x3f800000);
  fVar1 = local_10 * local_20 - local_14 * local_1c;
  fVar3 = local_18 * local_1c - local_10 * local_24;
  fVar4 = local_14 * local_24 - local_18 * local_20;
  fVar2 = SQRT(fVar4 * fVar4 + fVar3 * fVar3 + fVar1 * fVar1);
  if (fVar2 == 0.0) {
    return 0;
  }
  *param_2 = (fVar1 / fVar2 + local_c) * 0.5;
  param_2[1] = (fVar3 / fVar2 + local_8) * 0.5;
  param_2[2] = (fVar4 / fVar2 + local_4) * 0.5;
  return 1;
}
