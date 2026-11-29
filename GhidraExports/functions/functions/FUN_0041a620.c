#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0041a620(undefined4 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_0040e140(param_1,10);
  piVar2 = (int *)(iVar1 + 0x1c);
  if (*(int *)(iVar1 + 0x1c) == 8) {
    if (DAT_004e8434 == 0) {
      iVar1 = (-(uint)(param_3 != 0x83) & 0xfffffffe) + 9;
      *piVar2 = iVar1;
      if (8 < iVar1) {
        *piVar2 = 0;
      }
      if (*piVar2 < 0) {
        *piVar2 = 7;
      }
      goto LAB_0041a671;
    }
  }
  else {
LAB_0041a671:
    if (DAT_004e8434 == 0) goto LAB_0041a69e;
  }
  if (*piVar2 == 8) {
    iVar1 = FUN_0040e140(param_1,9);
    piVar2 = (int *)(iVar1 + 0x1c);
    DAT_004e8404 = 0;
    *piVar2 = 0;
  }
LAB_0041a69e:
  if ((DAT_004e83fc == 1) && (DAT_004e83f8 != 0)) {
    *piVar2 = DAT_004e840c;
    return 0;
  }
  if ((DAT_004e83fc == 1) && ((DAT_004e83f8 == 0 && (DAT_004e8408 != 0)))) {
    *piVar2 = DAT_004e840c;
  }
  return 0;
}
