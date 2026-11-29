#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00415790(int *param_1)

{
  int iVar1;
  
  iVar1 = *param_1;
  DAT_00552928 = param_1;
  while (iVar1 != 0) {
    iVar1 = FUN_0043b3a0(*param_1);
    param_1[1] = iVar1;
    *(int *)(iVar1 + 0x40) = param_1[2];
    *(int *)(param_1[1] + 0x44) = param_1[3];
    *(int *)(param_1[1] + 0x48) = param_1[4];
    iVar1 = param_1[8];
    param_1 = param_1 + 8;
  }
  return;
}
