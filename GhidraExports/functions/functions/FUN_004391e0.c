#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_004391e0(int param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined4 local_7c [18];
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_28;
  undefined4 local_14;
  undefined4 local_10;
  
  if (*(int *)(param_1 + 0x38) == 0) {
    if (DAT_00518374 != 0) {
      puVar4 = local_7c;
      for (iVar3 = 0x1f; iVar3 != 0; iVar3 = iVar3 + -1) {
        *puVar4 = 0;
        puVar4 = puVar4 + 1;
      }
      local_7c[0] = 0x7c;
      if ((DAT_004e8708 == 8) || (DAT_00680d9c != 0)) {
        local_7c[1] = 0x1007;
        local_34 = 0x20;
        local_30 = 0x60;
        local_28 = 8;
      }
      else {
        local_7c[1] = 7;
      }
      local_7c[3] = *(undefined4 *)(param_1 + 8);
      local_7c[2] = *(undefined4 *)(param_1 + 0xc);
      local_14 = 0x4001000;
      local_10 = 0x90;
      if ((*(int *)(param_1 + 0x3c) == 0) &&
         (uVar1 = (**(code **)(*DAT_00518394 + 0x18))
                            (DAT_00518394,local_7c,(int *)(param_1 + 0x3c),0), uVar1 != 0)) {
        uVar2 = FUN_00434840(uVar1);
        FUN_004346e0(s_Create_Material_Surface_Error____004645b0,uVar1 & 0x7fff,uVar2);
        return uVar1;
      }
    }
    uVar1 = FUN_00439080(param_1);
    if (uVar1 != 0) {
      return uVar1;
    }
    if ((DAT_00518374 != 0) &&
       (uVar1 = (**(code **)(**(int **)(param_1 + 0x40) + 0x14))
                          (*(int **)(param_1 + 0x40),*(undefined4 *)(param_1 + 0x34)), uVar1 != 0))
    {
      uVar2 = FUN_00434840(uVar1);
      FUN_004346e0(s_Texture_Test_Load_Error___d__s_00464590,uVar1 & 0x7fff,uVar2);
      return uVar1;
    }
  }
  return 0;
}
