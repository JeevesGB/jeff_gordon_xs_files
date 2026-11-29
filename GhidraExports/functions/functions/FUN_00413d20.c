#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00413d20(int param_1,undefined4 param_2,undefined4 param_3)

{
  float *pfVar1;
  int *piVar2;
  undefined *puVar3;
  
  FUN_004338c0(&DAT_005522a0,param_2,param_3);
  piVar2 = &DAT_00459828;
  pfVar1 = (float *)(*(int *)(param_1 + 0x128) + 0x518);
  do {
    if (*pfVar1 <= 204.8) {
      if (25.6 < *pfVar1) {
        puVar3 = &DAT_005529c0 + *piVar2 * 0x48;
        goto LAB_00413d8f;
      }
    }
    else {
      puVar3 = &DAT_00552520 + *piVar2 * 0x48;
LAB_00413d8f:
      FUN_004338c0(puVar3,param_2,param_3);
    }
    piVar2 = piVar2 + 1;
    pfVar1 = pfVar1 + 5;
    if (0x459847 < (int)piVar2) {
      return;
    }
  } while( true );
}
