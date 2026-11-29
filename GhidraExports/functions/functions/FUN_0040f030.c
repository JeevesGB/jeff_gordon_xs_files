#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0040f030(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 local_200 [512];
  
  FUN_0040ebf0(param_4,param_1,param_2,local_200);
  if (DAT_00552fa0 == 0) {
    FUN_0040efc0();
  }
  iVar1 = FUN_00445b70(DAT_00552fa0,local_200);
  if (iVar1 == 0) {
    return param_3;
  }
  uVar2 = FUN_0044ba90(iVar1);
  return uVar2;
}
