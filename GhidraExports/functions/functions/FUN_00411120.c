#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00411120(int param_1)

{
  float fVar1;
  
  *(undefined4 *)(param_1 + 0xa8) = 0;
  if ((0.0 < *(float *)(param_1 + 0xa4)) &&
     (fVar1 = *(float *)(param_1 + 0xa4) - 0.1, *(float *)(param_1 + 0xa4) = fVar1, fVar1 < 0.0)) {
    *(undefined4 *)(param_1 + 0xa4) = 0;
  }
  return;
}
