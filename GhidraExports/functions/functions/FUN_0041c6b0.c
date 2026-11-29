#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0041c6b0(undefined4 *param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 7) & 2) != 0) {
    iVar1 = FUN_00435d80(*param_1,param_1[1],param_1[2],param_1[6]);
    if (iVar1 == 0) {
      return;
    }
    FUN_0041c710(param_1);
  }
  if (((*(byte *)(param_1 + 7) & 4) != 0) &&
     (iVar1 = FUN_00435d80(*param_1,param_1[1],param_1[2],param_1[6]), iVar1 != 0)) {
    FUN_0041cb70(param_1);
  }
  return;
}
