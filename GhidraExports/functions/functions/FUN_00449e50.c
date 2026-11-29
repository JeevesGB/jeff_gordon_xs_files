#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00449e50(int param_1)

{
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_18;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_34 = 0x34;
  local_30 = 0x12;
  local_c = 0;
  local_8 = 4;
  param_1 = (((param_1 * DAT_0045a5fc * 5) / 100) * DAT_0045a610 * 5) / 100;
  local_18 = 2;
  local_4 = &param_1;
  if (DAT_005185d4 == 2) {
    (**(code **)(*DAT_005185ac + 0x18))(DAT_005185ac,&local_34,0x20000100);
    return;
  }
  (**(code **)(*DAT_005185ac + 0x18))(DAT_005185ac,&local_34,0x100);
  return;
}
