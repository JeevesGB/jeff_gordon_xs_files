#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00422f70(undefined4 param_1)

{
  int *piVar1;
  
  piVar1 = &DAT_00460780;
  DAT_0046078c = param_1;
  do {
    if (-1 < *piVar1) {
      FUN_00422ae0(*piVar1,param_1);
    }
    piVar1 = piVar1 + 1;
  } while ((int)piVar1 < 0x460788);
  return 0;
}
