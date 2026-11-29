#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040c030(int param_1,int param_2)

{
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  float local_60;
  float local_5c;
  float local_58;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  float local_20;
  float local_1c;
  float local_18;
  
  local_60 = *(float *)(param_1 + 0x10);
  local_5c = *(float *)(param_1 + 0x14);
  local_58 = *(float *)(param_1 + 0x18);
  local_20 = *(float *)(param_1 + 0x1c) + local_60;
  local_1c = *(float *)(param_1 + 0x20) + local_5c;
  local_40 = *(undefined4 *)(param_2 + 0x10);
  local_18 = *(float *)(param_1 + 0x24) + local_58;
  local_3c = *(undefined4 *)(param_2 + 0x14);
  local_38 = *(undefined4 *)(param_2 + 0x18);
  FUN_0043b600(&local_60,&local_40,&local_20,&local_6c);
  *(undefined4 *)(param_1 + 0x28) = local_6c;
  *(undefined4 *)(param_1 + 0x2c) = local_68;
  *(undefined4 *)(param_1 + 0x30) = local_64;
  return;
}
