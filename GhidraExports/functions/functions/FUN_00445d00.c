#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00445d00(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  iVar3 = param_1[3];
  if (iVar3 != 0) {
    param_1[3] = *(int *)(iVar3 + 4);
    return *(undefined4 *)(iVar3 + 8);
  }
  iVar3 = param_1[4] + 1;
  if (iVar3 < *param_1) {
    piVar4 = (int *)(param_1[2] + 4 + iVar3 * 0xc);
    do {
      iVar1 = *piVar4;
      if (iVar1 != 0) {
        iVar2 = *(int *)(iVar1 + 4);
        param_1[4] = iVar3;
        param_1[3] = iVar2;
        return *(undefined4 *)(iVar1 + 8);
      }
      iVar3 = iVar3 + 1;
      piVar4 = piVar4 + 3;
    } while (iVar3 < *param_1);
    return 0;
  }
  return 0;
}
