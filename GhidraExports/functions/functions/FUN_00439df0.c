#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00439df0(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  
  uVar1 = 0;
  iVar3 = (&DAT_004ec850)[param_1];
  if (0 < iVar3) {
    piVar2 = (int *)(&DAT_004ed0d4 + param_1 * 0xa00);
    do {
      if (((piVar2[-1] == param_2) && (*piVar2 == param_3)) && (piVar2[1] == param_4)) {
        uVar1 = 1;
      }
      piVar2 = piVar2 + 5;
      iVar3 = iVar3 + -1;
    } while (iVar3 != 0);
  }
  return uVar1;
}
