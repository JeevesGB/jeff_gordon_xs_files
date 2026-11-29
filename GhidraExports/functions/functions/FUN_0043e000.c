#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined4 FUN_0043e000(float param_1,float param_2,float param_3,float *param_4,uint *param_5)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  
  fVar2 = param_4[2] * param_1 + param_4[6] * param_2 + param_4[10] * param_3 + param_4[0xe];
  fVar1 = param_4[8] * param_3;
  if (fVar2 == 0.0) {
    fVar2 = -1e-08;
  }
  param_3 = -(((param_4[1] * param_1 + param_4[5] * param_2 + param_4[9] * param_3 + param_4[0xd]) /
              fVar2) * (float)DAT_004f70e0 * 0.5) + (float)DAT_004f70e0 * 0.5;
  fVar1 = ((param_4[4] * param_2 + fVar1 + param_1 * *param_4 + param_4[0xc]) / fVar2) *
          (float)DAT_004f70dc * 0.5 + (float)DAT_004f70dc * 0.5;
  if (fVar2 <= 0.0) {
    fVar1 = fVar1 * -1.0;
    param_3 = param_3 * -1.0;
    param_5[2] = param_5[2] | 1;
  }
  else {
    param_5[2] = param_5[2] | 2;
  }
  if (0.0 <= fVar1) {
    if (fVar1 < (float)_DAT_004e8734) {
      uVar3 = *param_5 | 4;
    }
    else {
      uVar3 = *param_5 | 2;
    }
  }
  else {
    uVar3 = *param_5 | 1;
  }
  *param_5 = uVar3;
  if (0.0 <= param_3) {
    if (param_3 < (float)_DAT_004e8738) {
      uVar3 = param_5[1] | 4;
    }
    else {
      uVar3 = param_5[1] | 2;
    }
  }
  else {
    uVar3 = param_5[1] | 1;
  }
  param_5[1] = uVar3;
  if (((1 < (int)param_5[2]) && (2 < (int)*param_5)) && (2 < (int)param_5[1])) {
    return 1;
  }
  return 0;
}
