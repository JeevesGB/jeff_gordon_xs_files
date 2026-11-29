#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00439e40(int param_1,int param_2,int param_3,int param_4)

{
  undefined4 uVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  
  iVar3 = 0;
  if (0 < (int)(&DAT_004ec850)[param_1]) {
    piVar2 = (int *)(&DAT_004ed0d4 + param_1 * 0xa00);
    do {
      if (((piVar2[-1] == param_2) && (*piVar2 == param_3)) && (piVar2[1] == param_4)) break;
      iVar3 = iVar3 + 1;
      piVar2 = piVar2 + 5;
    } while (iVar3 < (int)(&DAT_004ec850)[param_1]);
  }
  uVar1 = 0;
  iVar4 = (&DAT_004f71f8)[param_1];
  if (0 < iVar4) {
    piVar2 = (int *)(&DAT_004f7564 + param_1 * 0x2100);
    do {
      if ((*piVar2 != 0) && (*(int *)(&DAT_004ed0dc + (param_1 * 0x80 + iVar3) * 0x14) != 0)) {
        uVar1 = 1;
      }
      piVar2 = piVar2 + 0x84;
      iVar4 = iVar4 + -1;
    } while (iVar4 != 0);
  }
  return uVar1;
}
