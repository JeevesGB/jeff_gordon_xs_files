#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004317f0(undefined4 param_1,int *param_2)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = *param_2;
  if (0 < iVar2) {
    do {
      iVar2 = iVar2 + -1;
    } while (iVar2 != 0);
  }
  uVar1 = __ftol();
  uVar1 = __ftol(uVar1);
  FUN_00434690(s_Dist___d_feet__Height___d_feet_004618cc,uVar1);
  return;
}
