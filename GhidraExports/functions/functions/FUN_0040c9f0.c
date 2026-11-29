#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040c9f0(int param_1,undefined4 *param_2,float *param_3,float *param_4)

{
  undefined4 local_18;
  undefined4 local_14;
  undefined4 local_10;
  float local_c;
  float local_8;
  float local_4;
  
  if ((DAT_00551bd8 == 2) || ((DAT_00551bd8 == 1 && (**(int **)(param_1 + 4) == DAT_005505f0)))) {
    local_14 = param_2[1];
    local_10 = param_2[2];
    local_18 = *param_2;
    local_c = (*param_4 + *param_3) * 0.5;
    local_8 = (param_3[1] + param_4[1]) * 0.5;
    local_4 = (param_3[2] + param_4[2]) * 0.5;
    FUN_0041e1d0(&local_18,&local_c,0x20);
    if (*(int *)(param_1 + 0xa18) < 8) {
      *(undefined4 *)(param_1 + 0xa1c + *(int *)(param_1 + 0xa18) * 0xc) = local_18;
      *(undefined4 *)(param_1 + (*(int *)(param_1 + 0xa18) + 0xd8) * 0xc) = local_14;
      *(undefined4 *)(param_1 + 0xa24 + *(int *)(param_1 + 0xa18) * 0xc) = local_10;
      *(float *)(param_1 + 0xa7c + *(int *)(param_1 + 0xa18) * 0xc) = local_c;
      *(float *)(param_1 + (*(int *)(param_1 + 0xa18) + 0xe0) * 0xc) = local_8;
      *(float *)(param_1 + 0xa84 + *(int *)(param_1 + 0xa18) * 0xc) = local_4;
      *(int *)(param_1 + 0xa18) = *(int *)(param_1 + 0xa18) + 1;
    }
  }
  return;
}
