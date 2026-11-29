#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_0044a190(void)

{
  uint uVar1;
  int *piStack_cc;
  undefined *puStack_c8;
  undefined4 *puStack_c4;
  undefined4 *puStack_c0;
  undefined4 uStack_bc;
  int *piStack_b8;
  undefined *puStack_b4;
  undefined4 *puStack_b0;
  undefined4 *puStack_ac;
  undefined4 uStack_a8;
  int *piStack_a4;
  undefined *puStack_a0;
  undefined4 *puStack_9c;
  undefined4 *puStack_98;
  undefined4 uStack_94;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  int **ppiStack_64;
  undefined4 **ppuStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 **ppuStack_54;
  int **ppiStack_50;
  undefined4 **ppuStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 *puStack_40;
  int **ppiStack_3c;
  undefined4 **ppuStack_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 *local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 *local_14;
  undefined4 *local_10;
  undefined4 local_c;
  undefined4 local_8;
  undefined4 *local_4;
  
  local_78 = 4;
  local_8 = 4;
  local_10 = &local_74;
  local_4 = &local_80;
  local_14 = &local_7c;
  uStack_94 = 0;
  puStack_9c = &local_34;
  puStack_98 = &DAT_005185ac;
  puStack_a0 = &DAT_00456f08;
  piStack_a4 = DAT_005185a8;
  local_7c = 0;
  local_74 = 1;
  local_70 = 0;
  local_80 = 0;
  local_34 = 0x34;
  local_30 = 0x12;
  local_2c = (undefined4 *)0xffffffff;
  local_28 = 0;
  local_24 = 10000;
  local_20 = 0xffffffff;
  local_1c = 0;
  local_18 = 1;
  local_c = 0;
  uStack_a8 = 0x44a240;
  uVar1 = (**(code **)(*DAT_005185a8 + 0x48))();
  if (-1 < (int)uVar1) {
    uStack_a8 = 0;
    puStack_b0 = &uStack_48;
    puStack_ac = &DAT_005185c8;
    puStack_b4 = &DAT_00456f08;
    piStack_b8 = DAT_005185a8;
    uStack_94 = 10000;
    puStack_40 = (undefined4 *)0xc350;
    uStack_bc = 0x44a26f;
    uVar1 = (**(code **)(*DAT_005185a8 + 0x48))();
    if (-1 < (int)uVar1) {
      ppiStack_3c = &piStack_a4;
      local_2c = &local_74;
      ppuStack_38 = &puStack_9c;
      uStack_bc = 0;
      puStack_c4 = &uStack_5c;
      puStack_c0 = &DAT_005185b0;
      puStack_c8 = &DAT_00456f78;
      piStack_cc = DAT_005185a8;
      local_74 = 0;
      local_70 = 10000;
      uStack_6c = 10000;
      uStack_68 = 10000;
      ppiStack_64 = (int **)0x2710;
      ppuStack_60 = (undefined4 **)0x0;
      uStack_5c = 0x34;
      uStack_58 = 0x12;
      ppuStack_54 = (undefined4 **)0xffffffff;
      ppiStack_50 = (int **)0x0;
      ppuStack_4c = (undefined4 **)0x2710;
      uStack_48 = 0xffffffff;
      uStack_44 = 0;
      puStack_40 = (undefined4 *)0x1;
      local_34 = 0;
      local_30 = 0x18;
      uVar1 = (**(code **)(*DAT_005185a8 + 0x48))();
      if (-1 < (int)uVar1) {
        ppuStack_4c = &puStack_b0;
        puStack_9c = DAT_00467dcc;
        puStack_40 = &uStack_a8;
        ppiStack_50 = &piStack_b8;
        uStack_a8 = 0;
        piStack_a4 = (int *)0x0;
        puStack_a0 = (undefined *)0x0;
        local_70 = 0x34;
        uStack_6c = 0x12;
        uStack_68 = 0xffffffff;
        ppiStack_64 = (int **)0x0;
        ppuStack_60 = (undefined4 **)0x2710;
        uStack_5c = 0xffffffff;
        uStack_58 = 0;
        ppuStack_54 = (undefined4 **)0x1;
        uStack_48 = 0;
        uStack_44 = 0x10;
        uVar1 = (**(code **)(*DAT_005185a8 + 0x48))
                          (DAT_005185a8,&DAT_00456f38,&local_70,&DAT_005185c0,0);
        if (-1 < (int)uVar1) {
          ppuStack_60 = &puStack_c4;
          puStack_a0 = (undefined *)DAT_00467dd0;
          ppuStack_54 = &puStack_ac;
          ppiStack_64 = &piStack_cc;
          puStack_ac = (undefined4 *)0x0;
          uStack_a8 = 0;
          piStack_a4 = (int *)0x0;
          local_80 = 0x12;
          local_7c = 0xffffffff;
          local_78 = 0;
          local_74 = 10000;
          local_70 = 0xffffffff;
          uStack_6c = 0;
          uStack_68 = 1;
          uStack_5c = 0;
          uStack_58 = 0x10;
          uVar1 = (**(code **)(*DAT_005185a8 + 0x48))
                            (DAT_005185a8,&DAT_00456f28,&stack0xffffff7c,&DAT_005185cc,0);
          uVar1 = uVar1 & (-1 < (int)uVar1) - 1;
        }
      }
    }
  }
  return uVar1;
}
