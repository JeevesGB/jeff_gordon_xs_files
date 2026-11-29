#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004343d0(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  int *piVar2;
  
  if ((param_2 != 0) && (iVar1 = FUN_004342b0(param_2,param_3,param_4), iVar1 != 0)) {
    if (param_1 != 0) {
      piVar2 = (int *)(param_1 + -0x1c);
      if (*(int *)(param_1 + -4) < param_2) {
        param_2 = *(int *)(param_1 + -4);
      }
      FUN_0044aff0(iVar1,param_1,param_2);
      if (*(int **)(param_1 + -0x18) != (int *)0x0) {
        **(int **)(param_1 + -0x18) = *piVar2;
      }
      *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(param_1 + -0x18);
      DAT_004ec894 = DAT_004ec894 + -1;
      FUN_0044c710((int)piVar2 - *(int *)(param_1 + -0xc));
    }
    return iVar1;
  }
  if (param_1 != 0) {
    piVar2 = (int *)(param_1 + -0x1c);
    if (*(int **)(param_1 + -0x18) != (int *)0x0) {
      **(int **)(param_1 + -0x18) = *piVar2;
    }
    *(undefined4 *)(*piVar2 + 4) = *(undefined4 *)(param_1 + -0x18);
    DAT_004ec894 = DAT_004ec894 + -1;
    FUN_0044c710((int)piVar2 - *(int *)(param_1 + -0xc));
  }
  return 0;
}
