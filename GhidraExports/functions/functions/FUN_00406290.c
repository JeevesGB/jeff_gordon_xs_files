#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00406290(int param_1,int param_2,int param_3)

{
  int iVar1;
  
  if (*(int *)(param_2 + 4) != 0) {
    return 1;
  }
  if (param_3 == 0) {
    if ((*(int *)(param_2 + 0x30) == param_1) && (DAT_004f7158 < *(int *)(param_2 + 0x28))) {
      return 2;
    }
    iVar1 = FUN_00434110(0xff);
    if (iVar1 < 0x30) {
      *(int *)(param_2 + 0x30) = param_1;
      *(int *)(param_2 + 0x28) = DAT_004f7158 + 15000;
      return 3;
    }
  }
  *(undefined4 *)(param_2 + 4) = 9;
  *(int *)(param_2 + 0x30) = param_1;
  *(undefined4 *)(param_2 + 0x28) = 0;
  *(int *)(param_2 + 0x1c) = param_1;
  *(int *)(param_2 + 0x20) = DAT_004f7158 + 25000;
  return 0;
}
