#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0042f640(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,int *param_5,
                undefined4 param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  iVar1 = FUN_0042f120(DAT_005518e4 + param_1 * 0x84,param_2,param_3,param_4,param_5);
  while( true ) {
    if (-1 < iVar1) {
      if ((DAT_005520b8 != 0) && (iVar2 = *param_5, iVar2 != 0)) {
        FUN_0042eff0(*(undefined4 *)(*(int *)(iVar2 + 0x48) + 8),iVar2,
                     (iVar2 - *(int *)(*(int *)(iVar2 + 0x48) + 0xc)) / 0x6c,param_6);
      }
      return iVar1;
    }
    param_1 = param_1 + iVar2;
    if (iVar2 < 1) {
      if (param_1 < 0) {
        param_1 = param_1 + DAT_005505c4;
      }
      iVar2 = 1 - iVar2;
    }
    else {
      if (DAT_005505c4 <= param_1) {
        param_1 = param_1 - DAT_005505c4;
      }
      iVar2 = -1 - iVar2;
    }
    if (9 < iVar2) break;
    iVar1 = FUN_0042f120(DAT_005518e4 + param_1 * 0x84,param_2,param_3,param_4,param_5);
  }
  if (DAT_005520b8 != 0) {
    FUN_00434690(s_Missed___x_004618c0,param_6);
  }
  return -1;
}
