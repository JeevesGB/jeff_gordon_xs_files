#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00425060(int param_1,float param_2,undefined4 param_3,float param_4,float param_5,
                 undefined4 param_6,float param_7,float param_8)

{
  float fVar1;
  
  fVar1 = *(float *)(param_1 + 0xb0) * 0.01;
  fVar1 = (((param_2 / fVar1) * param_7 - (param_4 / fVar1) * param_5) * 300000.0 * param_8) /
          *(float *)(param_1 + 0xb8) + *(float *)(param_1 + 0x48);
  *(float *)(param_1 + 0x48) = fVar1;
  if (3.1415927 < fVar1) {
    *(undefined4 *)(param_1 + 0x48) = 0x40490fdb;
  }
  if (*(float *)(param_1 + 0x48) < -3.1415927) {
    *(undefined4 *)(param_1 + 0x48) = 0xc0490fdb;
  }
  return;
}
