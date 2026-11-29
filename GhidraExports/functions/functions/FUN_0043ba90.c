#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_0043ba90(int param_1)

{
  int iVar1;
  
  FUN_0043b940(param_1);
  if ((*(byte *)(param_1 + 0x38) & 0x20) == 0) {
    iVar1 = FUN_00445d60(DAT_0067fe50,param_1);
    if (iVar1 != 0) {
      FUN_00445bf0(DAT_0067fe50,iVar1);
    }
  }
  FUN_00434380(param_1);
  return 0;
}
