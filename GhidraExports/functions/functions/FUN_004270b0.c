#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004270b0(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0x17c) == 0) {
    fVar1 = *(float *)(param_1 + 0x97c + DAT_00460e38 * 8) * *(float *)(param_1 + 0x690) * 0.9;
    *(float *)(param_1 + 0x6e8) = fVar1;
    *(float *)(param_1 + 0x6e4) = fVar1;
  }
  else {
    if (*(int *)(param_1 + 0x6ac) == 0) {
      *(float *)(param_1 + 0x6e8) =
           (1.0 - (*(float *)(param_1 + 0x4b4) + *(float *)(param_1 + 0x3d4)) * 0.5) *
           *(float *)(param_1 + 0x6e4) + *(float *)(param_1 + 0x6e4);
    }
    else {
      *(undefined4 *)(param_1 + 0x6e8) = *(undefined4 *)(param_1 + 0x6e4);
    }
    if (*(float *)(param_1 + 0x6e8) < *(float *)(param_1 + 0x97c + DAT_004e8634 * 8)) {
      *(undefined4 *)(param_1 + 0x6e8) = *(undefined4 *)(param_1 + 0x97c + DAT_004e8634 * 8);
    }
    if (*(float *)(param_1 + 0x974 + *(int *)(param_1 + 0x9f4) * 8) < *(float *)(param_1 + 0x6e8)) {
      *(undefined4 *)(param_1 + 0x6e8) =
           *(undefined4 *)(param_1 + 0x974 + *(int *)(param_1 + 0x9f4) * 8);
      return;
    }
  }
  return;
}
