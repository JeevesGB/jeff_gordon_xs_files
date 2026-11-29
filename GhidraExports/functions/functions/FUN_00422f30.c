#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00422f30(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  
  if (DAT_0052a018 == 0) {
    return -1;
  }
  FUN_00422eb0();
  iVar1 = FUN_004227c0(param_1,0,param_2);
  if (-1 < iVar1) {
    (&DAT_0052a440)[iVar1] = iVar1;
    DAT_0052a438 = DAT_0052a438 + 1;
  }
  return iVar1;
}
