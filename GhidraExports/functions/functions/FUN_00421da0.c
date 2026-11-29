#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00421da0(int *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  fVar1 = (float)param_1[0x1a4];
  fVar2 = (float)param_1[0x1a5];
  fVar3 = (float)param_1[0x1a6];
  if ((0.0 < (float)param_1[0x1a4]) &&
     (fVar4 = ((float)param_1[0x14b] + (float)param_1[0x146]) * 0.001953125,
     (float)param_1[0x256] < fVar4)) {
    param_1[0x1a4] =
         (int)((((1.0 - (float)param_1[599]) * (fVar4 - 1.0)) / ((float)param_1[0x256] - 1.0) +
               (float)param_1[599]) * (float)param_1[0x1a4]);
  }
  if (*param_1 != DAT_0052cbb0) {
    param_1[0x1b4] = 1;
    return;
  }
  if (param_1[0x1b4] == 0) {
    DAT_005505f4 = DAT_004f7158 + 3000;
    FUN_00421960(param_1);
    if (DAT_0052ca2c != 0) {
      fVar4 = (float)(DAT_0052ca2c - DAT_004f7158) * 0.001;
      if (fVar4 <= 0.0) {
        DAT_0052ca2c = 0;
        return;
      }
      fVar3 = (float)param_1[0x1a6] + fVar4 * (fVar3 - (float)param_1[0x1a6]);
      param_1[0x1a4] = (int)((float)param_1[0x1a4] + fVar4 * (fVar1 - (float)param_1[0x1a4]));
      param_1[0x1a5] = (int)((float)param_1[0x1a5] + fVar4 * (fVar2 - (float)param_1[0x1a5]));
      param_1[0x1a6] = (int)fVar3;
      FUN_00421d90(fVar3);
    }
    return;
  }
  DAT_0052ca2c = DAT_004f7158 + 1000;
  DAT_004e8644 = 0;
  if (DAT_005505f4 == 0) {
    DAT_0052c8e0 = 0x7fff;
    DAT_0052c8e4 = 0x7fff;
    return;
  }
  FUN_00421960(param_1);
  fVar4 = (float)(DAT_005505f4 - DAT_004f7158) * 0.00033333333;
  if (0.0 < fVar4) {
    param_1[0x1a4] = (int)(fVar3 + fVar4 * ((float)param_1[0x1a4] - fVar1));
    param_1[0x1a5] = (int)(fVar2 + fVar4 * ((float)param_1[0x1a5] - fVar2));
    param_1[0x1a6] = (int)(fVar1 + ((float)param_1[0x1a6] - fVar3) * fVar4);
    return;
  }
  DAT_005505f4 = 0;
  return;
}
