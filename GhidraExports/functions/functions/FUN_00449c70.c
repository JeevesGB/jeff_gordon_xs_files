#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00449c70(void)

{
  int *piStack_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_20;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined1 *puStack_c;
  
  if (DAT_0045fac0 == 1000) {
    uStack_3c = 8;
    piStack_40 = DAT_005185a8;
    (**(code **)(*DAT_005185a8 + 0x58))();
    piStack_40 = (int *)0x0;
    uStack_14 = 0;
    uStack_20 = 2;
    uStack_3c = 0x34;
    uStack_38 = 0x12;
    uStack_10 = 4;
    if (DAT_005185d4 == 2) {
      puStack_c = (undefined1 *)&piStack_40;
      (**(code **)(*DAT_005185ac + 0x18))(DAT_005185ac,&uStack_3c,0x20000100);
      return;
    }
    puStack_c = (undefined1 *)&piStack_40;
    (**(code **)(*DAT_005185ac + 0x18))(DAT_005185ac,&uStack_3c,0x100);
  }
  return;
}
