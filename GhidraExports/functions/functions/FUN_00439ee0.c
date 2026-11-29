#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00439ee0(int param_1,int param_2,int param_3,int param_4)

{
  int *piVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < (int)(&DAT_004ec850)[param_1]) {
    piVar1 = (int *)(&DAT_004ed0d4 + param_1 * 0xa00);
    do {
      if (((piVar1[-1] == param_2) && (*piVar1 == param_3)) && (piVar1[1] == param_4)) break;
      iVar2 = iVar2 + 1;
      piVar1 = piVar1 + 5;
    } while (iVar2 < (int)(&DAT_004ec850)[param_1]);
  }
  return *(undefined4 *)(&DAT_004ed0e0 + iVar2 * 0x14 + param_1 * 0xa00);
}
