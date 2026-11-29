#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0044bb40(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = FUN_00450000(DAT_00680f88);
  if (uVar1 < (uint)((int)DAT_00680f84 + (4 - DAT_00680f88))) {
    iVar2 = FUN_00450000(DAT_00680f88);
    iVar2 = FUN_0044fe60(DAT_00680f88,iVar2 + 0x10);
    if (iVar2 == 0) {
      return;
    }
    DAT_00680f84 = (undefined4 *)(iVar2 + ((int)DAT_00680f84 - DAT_00680f88 >> 2) * 4);
    DAT_00680f88 = iVar2;
  }
  *DAT_00680f84 = param_1;
  DAT_00680f84 = DAT_00680f84 + 1;
  return;
}
