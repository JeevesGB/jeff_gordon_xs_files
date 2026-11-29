#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00422120(void)

{
  int iVar1;
  
  if ((DAT_0052a018 != 0) && (DAT_0052a410 != 0)) {
    iVar1 = FUN_00445cb0(DAT_0052a410);
    while (iVar1 != 0) {
      FUN_004220c0(iVar1);
      QMDX_FreeWave(DAT_0052a018,iVar1);
      iVar1 = FUN_00445d00(DAT_0052a410);
    }
    FUN_00445990(DAT_0052a410);
    DAT_0052a410 = 0;
  }
  return 0;
}
