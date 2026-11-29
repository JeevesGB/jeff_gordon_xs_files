#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00422b50(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  iVar1 = ((param_2 + 100) * 0x1e) / 200;
  if (param_1 < 0) {
    DAT_004607a8 = iVar1;
    return 0;
  }
  if ((DAT_00529e60 != 0) && (DAT_0052a4bc == 0)) {
    uVar2 = QMDX_SetPan(DAT_0052a018,param_1,0,iVar1);
    return uVar2;
  }
  return 0xffffffff;
}
