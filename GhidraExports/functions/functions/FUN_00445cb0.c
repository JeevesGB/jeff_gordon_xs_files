#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445cb0(int *param_1)

{
  int iVar1;
  int iVar2;
  int *piVar3;
  int iVar4;
  
  iVar4 = 0;
  param_1[4] = 0;
  param_1[3] = 0;
  if (*param_1 < 1) {
    return 0;
  }
  piVar3 = (int *)(param_1[2] + 4);
  do {
    iVar1 = *piVar3;
    if (iVar1 != 0) {
      iVar2 = *(int *)(iVar1 + 4);
      param_1[4] = iVar4;
      param_1[3] = iVar2;
      return *(undefined4 *)(iVar1 + 8);
    }
    iVar4 = iVar4 + 1;
    piVar3 = piVar3 + 3;
  } while (iVar4 < *param_1);
  return 0;
}
