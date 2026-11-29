#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00411090(int param_1)

{
  float fVar1;
  
  if (*(int *)(param_1 + 0xa8) == 0) {
    *(int *)(param_1 + 0xa8) = DAT_004f7158 + 2000;
  }
  if (*(int *)(param_1 + 0xa8) < DAT_004f7158) {
    FUN_004239f0();
    *(int *)(param_1 + 0xa8) = DAT_004f7158 + 60000;
  }
  if ((*(float *)(param_1 + 0xa4) < 1.0) &&
     (fVar1 = *(float *)(param_1 + 0xa4) - -0.2, *(float *)(param_1 + 0xa4) = fVar1, 1.0 < fVar1)) {
    *(undefined4 *)(param_1 + 0xa4) = 0x3f800000;
  }
  return;
}
