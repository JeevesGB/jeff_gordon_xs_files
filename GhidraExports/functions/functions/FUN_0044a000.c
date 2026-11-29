#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044a000(int param_1)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_34 = 0x34;
  local_30 = 0x12;
  local_2c = 30000;
  local_8 = 4;
  param_1 = (((param_1 * DAT_0045a5fc * 5) / 100) * DAT_0045a60c * 5) / 100;
  local_4 = &param_1;
  (**(code **)(*DAT_005185c8 + 0x18))(DAT_005185c8,&local_34,0x20000101);
  return;
}
