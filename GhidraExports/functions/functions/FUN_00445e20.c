#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00445e20(int param_1)

{
  int iVar1;
  int iVar2;
  
  if ((param_1 != 0) && (iVar1 = FUN_00445d60(DAT_0067fe54,param_1), iVar1 != 0)) {
    iVar1 = *(int *)(param_1 + 0x2c);
    iVar2 = 0;
    if (0 < iVar1) {
      do {
        FUN_00445e20(*(undefined4 *)(*(int *)(param_1 + 0x28) + iVar2 * 4));
        iVar1 = *(int *)(param_1 + 0x2c);
        iVar2 = iVar2 + 1;
      } while (iVar2 < iVar1);
    }
    if (iVar1 != 0) {
      FUN_00434380(*(undefined4 *)(param_1 + 0x28));
    }
    FUN_0043b200(param_1);
    FUN_00434380(param_1);
  }
  return;
}
