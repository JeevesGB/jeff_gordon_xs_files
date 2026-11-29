#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00449f00(int param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  int local_44 [4];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_8;
  undefined1 *local_4;
  
  local_4 = (undefined1 *)local_44;
  if (param_1 == 0) {
    if (DAT_005185d0 == 1) {
      (**(code **)(*DAT_005185c0 + 0x20))(DAT_005185c0);
      DAT_005185d0 = 0;
    }
    return 0;
  }
  local_44[1] = 0;
  local_44[2] = 0;
  local_34 = 0x34;
  local_30 = 0x12;
  local_8 = 0x10;
  local_44[0] = (((param_1 * DAT_0045a5fc * 5) / 100) * DAT_0045a604 * 5) / 100;
  local_44[3] = param_2;
  if ((DAT_005185d0 == 0) || (DAT_005185d4 == 2)) {
    uVar2 = 0x20000100;
    iVar1 = *DAT_005185c0;
  }
  else {
    uVar2 = 0x100;
    iVar1 = *DAT_005185c0;
  }
  iVar1 = (**(code **)(iVar1 + 0x18))(DAT_005185c0,&local_34,uVar2);
  if (iVar1 < 0) {
    return 8;
  }
  DAT_005185d0 = 1;
  return 0;
}
