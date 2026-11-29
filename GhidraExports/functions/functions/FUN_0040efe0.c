#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040efe0(void)

{
  int iVar1;
  
  iVar1 = FUN_00445cb0(DAT_00552fa0);
  if (iVar1 != 0) {
    do {
      FUN_004344f0(iVar1);
      iVar1 = FUN_00445d00(DAT_00552fa0);
    } while (iVar1 != 0);
    FUN_00445990(DAT_00552fa0);
    DAT_00552fa0 = 0;
  }
  return;
}
