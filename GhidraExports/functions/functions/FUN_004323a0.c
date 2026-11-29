#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * FUN_004323a0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined4 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 unaff_EDI;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64 [20];
  undefined4 local_14;
  
  uVar4 = 0;
  puVar1 = (undefined4 *)FUN_004342b0(0x48,s_C__RS_RSGfx_gfxblit_c_00461e88,DAT_00461d04 + 0xb);
  if (puVar1 == (undefined4 *)0x0) {
    return (undefined4 *)0x0;
  }
  iVar2 = FUN_00431f40(puVar1,param_2,param_3,*(undefined4 *)(param_1 + 0x18));
  if (iVar2 != 0) {
    FUN_00434380(puVar1);
    return (undefined4 *)0x0;
  }
  puVar1[1] = 0;
  *puVar1 = 0;
  if ((*(byte *)(param_1 + 0x18) & 1) == 0) {
    puVar1[0xb] = *(undefined4 *)(param_1 + 0x2c);
  }
  else {
    local_6c = 0;
    local_68 = 0;
    iVar2 = (**(code **)(**(int **)(param_1 + 0x1c) + 0x40))(*(int **)(param_1 + 0x1c),8,&local_6c);
    if (iVar2 != 0) {
      uVar4 = FUN_00434840(iVar2);
      FUN_004346e0(s_Get_Color_Key___s_00461e74,uVar4);
    }
    puVar1[0xb] = unaff_EDI;
    iVar2 = (**(code **)(*(int *)puVar1[7] + 0x74))((int *)puVar1[7],8,&stack0xffffff88);
    uVar4 = unaff_EDI;
    if (iVar2 != 0) {
      uVar3 = FUN_00434840(iVar2);
      FUN_004346e0(s_Get_Color_Key___s_00461e74,uVar3);
    }
  }
  local_64[0] = 100;
  local_14 = uVar4;
  (**(code **)(*(int *)puVar1[7] + 0x14))((int *)puVar1[7],0,0,0,0x1000400,local_64);
  iVar2 = FUN_00433700(param_1,0,0,0,0,*(undefined4 *)(param_1 + 8),*(undefined4 *)(param_1 + 0xc),
                       puVar1);
  if (iVar2 != 0) {
    FUN_004320b0(puVar1);
    FUN_00434380(puVar1);
    return (undefined4 *)0x0;
  }
  return puVar1;
}
