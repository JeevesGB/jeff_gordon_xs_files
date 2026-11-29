#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00449da0(int param_1,undefined4 param_2)

{
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)local_44;
  local_34 = 0x34;
  local_30 = 0x12;
  local_8 = 0x10;
  local_44[0] = (((param_1 * DAT_0045a5fc * 5) / 100) * DAT_0045a600 * 5) / 100;
  local_44[1] = 0;
  local_44[2] = 0;
  local_44[3] = param_2;
  if (DAT_005185d4 == 2) {
    local_4 = (undefined1 *)local_44;
    (**(code **)(*DAT_005185cc + 0x18))(DAT_005185cc,&local_34,0x20000100);
    return;
  }
  (**(code **)(*DAT_005185cc + 0x18))(DAT_005185cc,&local_34,0x100);
  return;
}
