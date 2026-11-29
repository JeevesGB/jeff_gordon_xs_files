#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00423f50(int param_1,int param_2,undefined4 param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if ((param_1 < 0) || (4 < param_1)) {
    return 0xffffffff;
  }
  if (0 < param_1) {
    param_1 = param_1 + 1;
  }
  iVar1 = (&DAT_0052a3c0)[param_1];
  if (iVar1 < 0) {
    return 0xfffffffe;
  }
  if ((*(int *)(&DAT_0052a420 + param_1 * 4) == param_2) &&
     (*(int *)(&DAT_00529ec0 + param_1 * 4) == param_4)) {
    return 0;
  }
  *(int *)(&DAT_00529ec0 + param_1 * 4) = param_4;
  iVar3 = 0;
  if (param_2 != 0) {
    iVar3 = ((param_2 + -500) * 0x8133) / 0x2904 + 0x2b11;
    if (iVar3 < 0x2b11) {
      iVar3 = 0x2b11;
    }
  }
  if (param_1 != 0) {
    if (param_4 < 1) {
      iVar2 = (param_4 * 100) / 0x28a + (param_4 * 100 >> 0x1f);
    }
    else {
      iVar2 = (param_4 * 100) / 900 + (param_4 * 100 >> 0x1f);
    }
    FUN_00422b50(iVar1,param_3);
    FUN_00422a80((&DAT_0052a3c0)[param_1],(((iVar2 + 100) - (iVar2 >> 0x1f)) * iVar3) / 100);
    return 0;
  }
  if (iVar3 != 0) {
    FUN_00422a80(DAT_0052a3c0,iVar3);
    FUN_00422a80(DAT_0052a3c4,iVar3);
  }
  FUN_00423ea0(iVar3);
  return 0;
}
