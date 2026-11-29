#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00449d00(int param_1)

{
  undefined4 *puVar1;
  undefined4 local_4c;
  int local_48;
  int local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)&local_4c;
  local_4c = 0;
  local_38 = 0;
  local_34 = 0x34;
  local_48 = (param_1 * DAT_0045a608 * 5) / 100;
  local_40 = 10000;
  local_3c = 10000;
  local_30 = 0x12;
  local_8 = 0x18;
  local_44 = local_48;
  puVar1 = &local_4c;
  if (DAT_005185d4 == 2) {
    (**(code **)(*DAT_005185b0 + 0x18))(DAT_005185b0,&local_34,0x20000100);
    puVar1 = (undefined4 *)local_4;
  }
  local_4 = (undefined1 *)puVar1;
  (**(code **)(*DAT_005185b0 + 0x18))(DAT_005185b0,&local_34,0x100);
  return;
}
