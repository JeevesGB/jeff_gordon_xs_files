#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00409740(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                 undefined4 param_5)

{
  FUN_00409670(*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x1c),
               *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x1c),param_2,param_3);
  FUN_00409670(*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c),
               *(float *)(param_1 + 0x18) - *(float *)(param_1 + 0x1c),param_4,param_3);
  FUN_00409670(*(float *)(param_1 + 0x10) - *(float *)(param_1 + 0x1c),
               *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x18),param_2,param_5);
  FUN_00409670(*(float *)(param_1 + 0x10) + *(float *)(param_1 + 0x1c),
               *(float *)(param_1 + 0x1c) + *(float *)(param_1 + 0x18),param_4,param_5);
  return;
}
