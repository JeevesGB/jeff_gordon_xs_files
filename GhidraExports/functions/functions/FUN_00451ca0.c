#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00451ca0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_00529a04 != (code *)0x0) {
    iVar1 = (*DAT_00529a04)(param_1);
    if (iVar1 != 0) {
      return 1;
    }
  }
  return 0;
}
