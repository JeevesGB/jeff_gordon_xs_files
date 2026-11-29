#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00422ae0(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (param_2 < 0) {
    return 1;
  }
  if (0x7fff < param_2) {
    return 2;
  }
  if (param_1 < 0) {
    DAT_004607ac = param_2;
    return 0;
  }
  if ((DAT_00529e60 != 0) && (DAT_0052a4bc == 0)) {
    iVar1 = QMDX_SetVolume(DAT_0052a018,param_1,0,param_2);
    return -(uint)(iVar1 != 0) & 3;
  }
  return 0xffffffff;
}
