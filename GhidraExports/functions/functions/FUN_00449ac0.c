#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00449ac0(undefined4 param_1)

{
  int iVar1;
  
  if (DAT_005185a8 != (int *)0x0) {
    do {
      iVar1 = (**(code **)(*DAT_005185a8 + 100))(DAT_005185a8);
      if (iVar1 < 0) {
        return 0;
      }
      iVar1 = (**(code **)(*DAT_005185a8 + 0x24))(DAT_005185a8,0x50,param_1);
      if (iVar1 != -0x7ff8ffe2) break;
      iVar1 = (**(code **)(*DAT_005185a8 + 0x1c))(DAT_005185a8);
      if (iVar1 < 0) {
        return iVar1;
      }
    } while (iVar1 == -0x7ff8ffe2);
    if (iVar1 < 0) {
      return iVar1;
    }
  }
  return 0;
}
