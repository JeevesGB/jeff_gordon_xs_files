#include "types.h"
#include "globals.h"
#include "prototypes.h"

bool FUN_00422a60(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_0052a018 == 0) {
    return false;
  }
  iVar1 = QMDX_IsChannelDone(DAT_0052a018,param_1);
  return iVar1 == 0;
}
