#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00413a50(undefined4 param_1,int param_2,undefined4 param_3,undefined4 param_4,int param_5)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  int iVar4;
  
  iVar1 = param_5;
  iVar2 = __ftol();
  uVar3 = __ftol();
  *(undefined4 *)(&DAT_00552170 + param_5 * 4) = uVar3;
  uVar3 = __ftol();
  *(undefined4 *)(&DAT_005521c0 + param_5 * 4) = uVar3;
  iVar4 = __ftol();
  param_5 = __ftol();
  if (0x2000 < param_5) {
    param_5 = 0x2000;
  }
  if ((DAT_0051837c != 1) || (DAT_00551ce8 != 0)) {
    if (iVar4 < 0) {
      iVar4 = 0;
    }
    iVar4 = (iVar4 + *(int *)(&DAT_00551fc0 + iVar1 * 4) * 4) / 5;
    *(int *)(&DAT_00551fc0 + iVar1 * 4) = iVar4;
    if (0x2000 < iVar4) {
      iVar4 = 0x2000;
    }
    iVar4 = (int)(iVar4 * 0xff + (iVar4 * 0xff >> 0x1f & 0x1fffU)) >> 0xd;
    FUN_00436710(iVar4,0xff - iVar4,0);
    if ((float)((int)(iVar2 + (iVar2 >> 0x1f & 3U)) >> 2) <= *(float *)(param_2 + 0x78)) {
      iVar2 = __ftol();
      if (0xf < iVar2) {
        iVar2 = 0xf;
      }
    }
    else {
      iVar2 = __ftol();
    }
    iVar2 = (iVar2 + *(int *)(&DAT_00552f90 + iVar1 * 4) * 2) / 3;
    *(int *)(&DAT_00552f90 + iVar1 * 4) = iVar2;
    FUN_004139e0(param_3,param_4,iVar2);
  }
  return param_5;
}
