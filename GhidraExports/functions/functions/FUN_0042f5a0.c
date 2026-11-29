#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0042f5a0(int param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
                undefined4 param_5,int *param_6)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 1;
  do {
    iVar1 = DAT_005518e4 + param_1 * 0x84;
    if (((byte)DAT_005520b8 & 1) != 0) {
      FUN_00431950(iVar1,0x8080);
    }
    iVar1 = FUN_0042f120(iVar1,param_2,param_3,param_4,param_5);
    if (-1 < iVar1) {
      *param_6 = param_1;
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
  } while (iVar2 < 10);
  return -1;
}
