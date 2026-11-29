#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00428b10(int param_1,int param_2)

{
  float fVar1;
  
  if (*(float *)(param_1 + 8) <= *(float *)(param_2 + 8)) {
    *(float *)(param_1 + 8) = *(float *)(param_1 + 8) - 3.0;
    fVar1 = *(float *)(param_2 + 8) - -3.0;
  }
  else {
    *(float *)(param_1 + 8) = *(float *)(param_1 + 8) - -3.0;
    fVar1 = *(float *)(param_2 + 8) - 3.0;
  }
  *(float *)(param_2 + 8) = fVar1;
  if (*(float *)(param_1 + 0x10) <= *(float *)(param_2 + 0x10)) {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - 3.0;
    fVar1 = *(float *)(param_2 + 0x10) - -3.0;
  }
  else {
    *(float *)(param_1 + 0x10) = *(float *)(param_1 + 0x10) - -3.0;
    fVar1 = *(float *)(param_2 + 0x10) - 3.0;
  }
  *(float *)(param_2 + 0x10) = fVar1;
  FUN_004243f0(param_1);
  FUN_004243f0(param_2);
  return;
}
