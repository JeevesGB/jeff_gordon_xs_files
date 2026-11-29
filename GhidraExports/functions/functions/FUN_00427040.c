#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427040(int param_1)

{
  float fVar1;
  
  fVar1 = (*(float *)(param_1 + 0x40) * 72000.0 * 1.5782829e-05 *
           (float)*(int *)(param_1 + 0x6b4 + *(int *)(param_1 + 0x6ac) * 4) * 14.4) /
          ((*(float *)(param_1 + 0x4d4) + *(float *)(param_1 + 0x3f4)) * 0.5);
  *(float *)(param_1 + 0x6e4) = fVar1;
  if (fVar1 < *(float *)(param_1 + 0x97c + DAT_004e8634 * 8)) {
    *(undefined4 *)(param_1 + 0x6e4) = *(undefined4 *)(param_1 + 0x97c + DAT_004e8634 * 8);
  }
  return;
}
