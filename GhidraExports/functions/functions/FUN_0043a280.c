#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043a280(int param_1,undefined4 *param_2,uint param_3,undefined4 param_4)

{
  undefined4 *puVar1;
  int iVar2;
  
  if (*(int *)(param_1 + 0x2c) != 0) {
    FUN_0044c710(*(int *)(param_1 + 0x2c));
  }
  *(undefined4 *)(param_1 + 0x30) = 0;
  *(uint *)(param_1 + 0x34) = param_3;
  puVar1 = (undefined4 *)FUN_0044c7a0(param_3 * 4);
  *(undefined4 **)(param_1 + 0x2c) = puVar1;
  for (param_3 = param_3 & 0x3fffffff; param_3 != 0; param_3 = param_3 - 1) {
    *puVar1 = *param_2;
    param_2 = param_2 + 1;
    puVar1 = puVar1 + 1;
  }
  for (iVar2 = 0; iVar2 != 0; iVar2 = iVar2 + -1) {
    *(undefined1 *)puVar1 = *(undefined1 *)param_2;
    param_2 = (undefined4 *)((int)param_2 + 1);
    puVar1 = (undefined4 *)((int)puVar1 + 1);
  }
  FUN_0043a080(param_1,*(undefined4 *)(*(int *)(param_1 + 0x2c) + *(int *)(param_1 + 0x30) * 4),
               param_4);
  return;
}
