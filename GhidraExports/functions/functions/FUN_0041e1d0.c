#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 __thiscall FUN_0041e1d0(int param_1,float *param_2,float *param_3,int param_4)

{
  int iVar1;
  undefined4 uVar2;
  float local_c;
  float local_8;
  float local_4;
  
  local_4 = (float)*(int *)(param_1 + 0x50);
  local_c = *param_3 / local_4;
  local_8 = param_3[1] / local_4;
  local_4 = param_3[2] / local_4;
  if (*(float *)(param_1 + 0x18) < ABS(*param_2 - DAT_004f7328)) {
    return 0;
  }
  if (*(float *)(param_1 + 0x18) < ABS(param_2[2] - DAT_004f7330)) {
    return 0;
  }
  iVar1 = __ftol();
  param_4 = param_4 - iVar1;
  if (param_4 < 1) {
    param_4 = 1;
  }
  uVar2 = FUN_0041d480(param_2,&local_c,param_4,0x41c00000);
  return uVar2;
}
