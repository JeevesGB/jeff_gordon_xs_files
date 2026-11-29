#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043b200(int param_1)

{
  int iVar1;
  int iVar2;
  
  if (param_1 != 0) {
    iVar1 = FUN_00445d60(DAT_0067fe54,param_1);
    if (iVar1 != 0) {
      if (*(int *)(param_1 + 0x20) != 0) {
        iVar2 = FUN_00445d60(DAT_0067fe60,*(int *)(param_1 + 0x20));
        if (iVar2 != 0) {
          FUN_004320b0(*(undefined4 *)(param_1 + 0x20));
          FUN_00434380(*(undefined4 *)(param_1 + 0x20));
        }
      }
      FUN_00445bf0(DAT_0067fe54,iVar1);
    }
  }
  return 0;
}
