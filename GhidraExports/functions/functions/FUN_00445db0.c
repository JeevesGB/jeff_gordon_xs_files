#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00445db0(undefined4 param_1)

{
  int iVar1;
  int iVar2;
  
  iVar2 = FUN_0043b490(param_1,param_1,0xff,0xff,0xff,0xff);
  if (iVar2 != 0) {
    *(undefined4 *)(iVar2 + 0x30) = 0;
    *(undefined4 *)(iVar2 + 0x38) = 0x47000000;
    *(undefined4 *)(iVar2 + 0x3c) = 0x47000000;
    iVar1 = *(int *)(iVar2 + 0x20);
    *(undefined4 *)(iVar2 + 0x34) = 0;
    if (iVar1 != 0) {
      *(float *)(iVar2 + 0x38) =
           ((float)*(int *)(iVar1 + 0x10) / (float)*(int *)(iVar1 + 8)) * 32768.0;
      *(float *)(iVar2 + 0x3c) =
           ((float)*(int *)(iVar1 + 0x14) / (float)*(int *)(iVar1 + 0xc)) * 32768.0;
    }
    *(undefined4 *)(iVar2 + 0x2c) = 0;
  }
  return;
}
