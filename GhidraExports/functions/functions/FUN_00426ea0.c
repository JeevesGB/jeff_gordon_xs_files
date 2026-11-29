#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00426ea0(int *param_1)

{
  float10 fVar1;
  
  fVar1 = (float10)FUN_004471a0(param_1[0x1b9],param_1 + 0x25f,param_1[0x27d]);
  param_1[0x1a9] = (int)(float)fVar1;
  if ((param_1[0x1b4] == 0) && (DAT_004f7158 < DAT_0067e148)) {
    param_1[0x1a9] = (int)((float)fVar1 * 1.3);
  }
  if ((float)param_1[0x1a4] <= 0.25) {
    if ((float)param_1[0x10] <= 0.0) {
      param_1[0x1aa] = 0;
    }
    else {
      param_1[0x1aa] = (int)(-100.0 - (float)param_1[0x1a4] * -400.0);
    }
  }
  else {
    param_1[0x1aa] = (int)(((float)param_1[0x1a4] - 0.25) * (float)param_1[0x1a9] * 1.3333334);
  }
  param_1[0xd6] =
       (int)((float)param_1[param_1[0x1ab] + 0x1ad] * (float)param_1[0x1aa] * 0.006024096);
  param_1[0x10e] =
       (int)((float)param_1[param_1[0x1ab] + 0x1ad] * (float)param_1[0x1aa] * 0.006024096);
  if ((DAT_004e8644 != 0) && (*param_1 == DAT_0067ddb0)) {
    param_1[0xd6] = (int)-(float)param_1[0xd6];
    param_1[0x10e] = (int)-(float)param_1[0x10e];
  }
  return;
}
