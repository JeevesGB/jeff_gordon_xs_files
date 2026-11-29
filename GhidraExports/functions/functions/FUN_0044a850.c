#include "types.h"
#include "globals.h"
#include "prototypes.h"

byte FUN_0044a850(int param_1)

{
  int *piVar1;
  int iVar2;
  
  if (param_1 == 0) {
    return 3;
  }
  piVar1 = *(int **)(param_1 + 0x9c);
  if (piVar1 != (int *)0x0) {
    iVar2 = (**(code **)(*piVar1 + 0x48))(piVar1);
    return -(iVar2 != 0) & 6;
  }
  return 7;
}
