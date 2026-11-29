#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004223b0(void)

{
  int iVar1;
  
  if ((DAT_0052a410 != 0) && (DAT_0052a018 != 0)) {
    FUN_004240b0(0xffffffff);
    FUN_004243b0();
    iVar1 = FUN_00445cb0(DAT_0052a410);
    while (iVar1 != 0) {
      FUN_004220c0(iVar1);
      QMDX_FreeWave(DAT_0052a018,iVar1);
      iVar1 = FUN_00445d00(DAT_0052a410);
    }
    FUN_00445910(DAT_0052a410);
  }
  return 0;
}
