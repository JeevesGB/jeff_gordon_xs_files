#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445760(undefined4 param_1,int param_2,int param_3)

{
  undefined4 uVar1;
  int iVar2;
  
  if (DAT_00518400 < 0) {
    return 0xffffffff;
  }
  if (param_3 == 1) {
    uVar1 = FUN_0044b940(param_1,param_2,1);
    return uVar1;
  }
  if (param_3 == 0) {
    uVar1 = FUN_0044b940(param_1,*(int *)(DAT_00518400 * 0x20 + 0x18 + DAT_00518404) + param_2,0);
    return uVar1;
  }
  iVar2 = DAT_00518400 * 0x20 + DAT_00518404;
  uVar1 = FUN_0044b940(param_1,*(int *)(iVar2 + 0x18) + *(int *)(iVar2 + 0x1c) + param_2,0);
  return uVar1;
}
