#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

void FUN_00434380(int param_1)

{
  int *piVar1;
  
  if (param_1 == 0) {
    _DAT_004e8754 = _DAT_004e8754 + 1;
    return;
  }
  piVar1 = (int *)(param_1 + -0x1c);
  if (*(int **)(param_1 + -0x18) != (int *)0x0) {
    **(int **)(param_1 + -0x18) = *piVar1;
  }
  *(undefined4 *)(*piVar1 + 4) = *(undefined4 *)(param_1 + -0x18);
  DAT_004ec894 = DAT_004ec894 + -1;
  FUN_0044c710((int)piVar1 - *(int *)(param_1 + -0xc));
  return;
}
