#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00427870(int param_1,int param_2)

{
  int iVar1;
  float local_18 [5];
  undefined4 local_4;
  
  local_18[3] = 0.0;
  local_18[0] = *(float *)(param_1 + 0x164) * 0.25;
  local_18[4] = *(float *)(param_2 * 0xe0 + 0x238 + param_1);
  iVar1 = param_2 * 0xe0 + 0x18c + param_1;
  local_4 = 0;
  local_18[2] = *(float *)(param_1 + 0x16c) * 0.25;
  FUN_004088d0(local_18,local_18 + 3,local_18);
  local_18[2] = 0.0;
  local_18[1] = 0.0;
  FUN_00408670(local_18,local_18 + 3,local_18);
  *(float *)(iVar1 + 4) = local_18[0] + *(float *)(iVar1 + 4);
  *(float *)(iVar1 + 0xc) = local_18[2] + *(float *)(iVar1 + 0xc);
  return;
}
