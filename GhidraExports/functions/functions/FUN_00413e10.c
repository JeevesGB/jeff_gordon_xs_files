#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00413e10(int param_1,undefined4 param_2,int param_3,int param_4,int param_5)

{
  undefined4 uVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  int local_20;
  int local_1c;
  int local_18;
  undefined4 local_14;
  undefined1 local_10 [16];
  
  iVar5 = param_3;
  iVar2 = param_1;
  local_20 = 0;
  local_1c = 0;
  if (DAT_004e85bc == 0) {
    local_18 = 600;
    uVar6 = 0x1b8;
  }
  else {
    local_18 = 0x118;
    uVar6 = 200;
  }
  iVar3 = *(int *)(param_1 + 0x98);
  uVar1 = *(undefined4 *)(iVar3 + 0x40);
  param_1 = (param_3 + 3) * 0x3c;
  local_14 = uVar1;
  iVar3 = FUN_004079d0(uVar1,(float)param_1 + *(float *)(iVar3 + 0x44),*(undefined4 *)(iVar3 + 0x48)
                       ,&local_20,&local_1c);
  if (((iVar3 != 0) || (local_20 < 0x29)) || (local_18 <= local_20)) {
    return 0;
  }
  iVar3 = *(int *)(iVar2 + 0x98);
  iVar3 = FUN_004079d0(uVar1,*(float *)(iVar3 + 0x44) - -60.0,*(undefined4 *)(iVar3 + 0x48),&param_1
                       ,&param_3);
  if (iVar3 == 0) {
    local_1c = uVar6 / 2 + (iVar5 + 2) * -0x19;
    FUN_00436800(local_20,local_1c,param_1,param_3);
    if (param_1 < 0x28) {
      return 0;
    }
    if (local_18 < param_1) {
      return 0;
    }
    if (param_3 < 0x28) {
      return 0;
    }
    if ((int)uVar6 < param_3) {
      return 0;
    }
    if (param_5 == 0) {
      puVar4 = (undefined1 *)FUN_00413800(param_2,0,local_10,0x30);
    }
    else {
      iVar2 = *(int *)(iVar2 + 0x20c);
      iVar5 = iVar2;
      if (0x13 < iVar2) {
        iVar5 = iVar2 % 10;
      }
      puVar4 = (undefined1 *)FUN_00413800(iVar2 + 1,0,local_10,0x30);
      if (iVar5 == 0) {
        *puVar4 = 0x73;
        puVar4[1] = 0x74;
        puVar4 = puVar4 + 2;
      }
      else if (iVar5 == 1) {
        *puVar4 = 0x6e;
        puVar4[1] = 100;
        puVar4 = puVar4 + 2;
      }
      else if (iVar5 == 2) {
        *puVar4 = 0x72;
        puVar4[1] = 100;
        puVar4 = puVar4 + 2;
      }
      else {
        *puVar4 = 0x74;
        puVar4[1] = 0x68;
        puVar4 = puVar4 + 2;
      }
    }
    *puVar4 = 0;
    if (param_4 != 0) {
      FUN_00413db0(local_20,local_1c + -0x14);
    }
    FUN_00433d20(local_10,local_20,local_1c + -0x14,&PTR_DAT_00459030);
  }
  return 1;
}
