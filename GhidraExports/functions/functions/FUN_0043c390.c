#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043c390(float param_1,float param_2,float param_3,int param_4,float *param_5,
                 float *param_6)

{
  float fVar1;
  ulonglong uVar2;
  
  fVar1 = *(float *)(param_4 + 8) * param_1 +
          *(float *)(param_4 + 0x18) * param_2 + *(float *)(param_4 + 0x28) * param_3 +
          *(float *)(param_4 + 0x38);
  if (fVar1 == 0.0) {
    fVar1 = -1e-08;
  }
  uVar2 = (ulonglong)DAT_004f70dc;
  *param_5 = ((*(float *)(param_4 + 4) * param_1 +
               *(float *)(param_4 + 0x14) * param_2 + *(float *)(param_4 + 0x24) * param_3 +
              *(float *)(param_4 + 0x34)) / fVar1) * fVar1 * 0.5 + fVar1 * 0.5;
  *param_6 = -((float)uVar2 * (float)DAT_004f70e0 * 0.5) + (float)DAT_004f70e0 * 0.5;
  return;
}
