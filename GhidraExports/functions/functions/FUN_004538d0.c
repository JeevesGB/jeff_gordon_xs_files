#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004538d0(int *param_1)

{
  int *piVar1;
  int iVar2;
  undefined4 uVar3;
  
  piVar1 = (int *)*param_1;
  if (((*piVar1 == -0x1f928c9d) && (piVar1[4] == 3)) && (piVar1[5] == 0x19930520)) {
    FUN_00450a90();
    return 1;
  }
  if (DAT_00529a44 != (code *)0x0) {
    iVar2 = FUN_004539a0(DAT_00529a44);
    if (iVar2 != 0) {
      uVar3 = (*DAT_00529a44)(param_1);
      return uVar3;
    }
  }
  return 0;
}
