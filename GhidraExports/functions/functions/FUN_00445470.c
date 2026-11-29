#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00445470(undefined4 param_1,undefined1 *param_2)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  do {
    iVar1 = FUN_0044c850(param_1);
    if (iVar1 != 0) {
      iVar2 = iVar2 + 1;
    }
    *param_2 = (char)iVar1;
    param_2 = param_2 + 1;
  } while ((iVar1 != 0) && (iVar1 != -1));
  return iVar2;
}
