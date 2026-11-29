#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0044a090(void)

{
  int iVar1;
  int *piStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  int *piStack_30;
  undefined *puStack_2c;
  int *piStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined4 *puStack_1c;
  undefined4 uStack_18;
  
  uStack_18 = 0;
  puStack_1c = &DAT_005185a4;
  puStack_20 = (undefined1 *)0x500;
  uStack_24 = DAT_004f7320;
  piStack_28 = (int *)0x44a0aa;
  iVar1 = DirectInputCreateA();
  if (-1 < iVar1) {
    uStack_18 = 0x101;
    puStack_1c = (undefined4 *)0x0;
    puStack_20 = &LAB_00449a50;
    uStack_24 = 4;
    piStack_28 = DAT_005185a4;
    puStack_2c = (undefined *)0x44a0cb;
    iVar1 = (**(code **)(*DAT_005185a4 + 0x10))();
    if (-1 < iVar1) {
      if (DAT_005185a8 == (int *)0x0) {
        return 2;
      }
      puStack_2c = &DAT_00455a30;
      piStack_30 = DAT_005185a8;
      uStack_34 = 0x44a0f0;
      iVar1 = (**(code **)(*DAT_005185a8 + 0x2c))();
      if (iVar1 < 0) {
        return 4;
      }
      uStack_34 = 5;
      uStack_38 = uStack_18;
      piStack_3c = DAT_005185a8;
      iVar1 = (**(code **)(*DAT_005185a8 + 0x34))();
      if (iVar1 < 0) {
        return 5;
      }
      piStack_3c = (int *)0x14;
      uStack_38 = 0x10;
      uStack_34 = 0;
      piStack_30 = (int *)0x0;
      puStack_2c = (undefined *)0x0;
      iVar1 = (**(code **)(*DAT_005185a8 + 0x18))(DAT_005185a8,9,&piStack_3c);
      if (iVar1 < 0) {
        return 6;
      }
      FUN_00434540(s_gp__d_00467dd8,DAT_005185a8);
      (**(code **)(*DAT_005185a8 + 0x58))(DAT_005185a8,0x10);
      iVar1 = 0;
    }
  }
  return iVar1;
}
