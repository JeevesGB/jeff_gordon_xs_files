#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00445430(undefined4 param_1,undefined1 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  
  iVar2 = 0;
  if (param_3 < 1) {
    return 0;
  }
  while( true ) {
    iVar1 = FUN_0044c850(param_1);
    if (iVar1 == -1) {
      return iVar2;
    }
    iVar2 = iVar2 + 1;
    *param_2 = (char)iVar1;
    param_2 = param_2 + 1;
    if (iVar1 == -1) break;
    param_3 = param_3 + -1;
    if (param_3 < 1) {
      return iVar2;
    }
  }
  return iVar2;
}
