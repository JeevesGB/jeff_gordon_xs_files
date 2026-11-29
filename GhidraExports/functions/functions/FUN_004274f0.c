#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004274f0(int param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x17c) == 0) {
    *(float *)(param_1 + 0x6c) = -(*(float *)(&DAT_00529c20 + DAT_004e8408 * 4) * DAT_00458684);
    if ((*(int *)(param_1 + 0x180) != 0) && (*(int *)(param_1 + 0x180) <= DAT_004f7158)) {
      FUN_00427300(param_1);
      goto LAB_004275a6;
    }
  }
  else {
    iVar1 = param_1 + 8;
    FUN_00408420(iVar1,param_1 + 400,param_1 + 0x1e4);
    FUN_00408420(iVar1,param_1 + 0x270,param_1 + 0x2c4);
    FUN_00408420(iVar1,param_1 + 0x350,param_1 + 0x3a4);
    FUN_00408420(iVar1,param_1 + 0x430,param_1 + 0x484);
    FUN_00408560(iVar1);
  }
  FUN_004088f0(param_1 + 8);
LAB_004275a6:
  *(undefined4 *)(param_1 + 0x124) = *(undefined4 *)(param_1 + 8);
  *(undefined4 *)(param_1 + 0x128) = *(undefined4 *)(param_1 + 0xc);
  *(undefined4 *)(param_1 + 300) = *(undefined4 *)(param_1 + 0x10);
  *(undefined4 *)(param_1 + 0x148) = *(undefined4 *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x14c) = *(undefined4 *)(param_1 + 0x24);
  *(undefined4 *)(param_1 + 0x150) = *(undefined4 *)(param_1 + 0x28);
  return;
}
