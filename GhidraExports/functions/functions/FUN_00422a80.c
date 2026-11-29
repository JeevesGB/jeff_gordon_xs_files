#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_00422a80(int param_1,int param_2)

{
  int iVar1;
  
  if (DAT_0052a018 == 0) {
    return 0;
  }
  if (param_2 < 0) {
    return 1;
  }
  if (100000 < param_2) {
    return 2;
  }
  if ((DAT_00529e60 != 0) && (DAT_0052a4bc == 0)) {
    if (param_1 < 0) {
      return 0;
    }
    iVar1 = QMDX_SetFrequency(DAT_0052a018,param_1,0,param_2);
    return -(uint)(iVar1 != 0) & 3;
  }
  return 0xffffffff;
}
