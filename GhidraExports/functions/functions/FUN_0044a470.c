#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0044a470(undefined4 param_1)

{
  int iVar1;
  
  iVar1 = FUN_0044a090(param_1);
  if (iVar1 == 0) {
    iVar1 = FUN_0044a190();
  }
  if (DAT_005185a8 != (int *)0x0) {
    (**(code **)(*DAT_005185a8 + 0x1c))(DAT_005185a8);
    if (DAT_005185ac != (int *)0x0) {
      (**(code **)(*DAT_005185ac + 0x1c))(DAT_005185ac,1,0);
      (**(code **)(*DAT_005185cc + 0x1c))(DAT_005185cc,1,0);
      (**(code **)(*DAT_005185b0 + 0x1c))(DAT_005185b0,1,0);
    }
  }
  return iVar1;
}
