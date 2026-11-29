#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043c720(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  
  if (DAT_0051837c == 0) {
    iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,6,0x1e2,param_1,4,8);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465278 + 0xc,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
    }
  }
  else {
    iVar1 = FUN_004448d0(param_1);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465278 + 5,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
      return iVar1;
    }
    puVar3 = (undefined4 *)(param_1 + 0x40);
    puVar4 = (undefined4 *)(param_1 + 0x20);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    puVar3 = (undefined4 *)(param_1 + 0x60);
    puVar4 = (undefined4 *)(param_1 + 0x40);
    for (iVar1 = 8; iVar1 != 0; iVar1 = iVar1 + -1) {
      *puVar4 = *puVar3;
      puVar3 = puVar3 + 1;
      puVar4 = puVar4 + 1;
    }
    iVar1 = FUN_004448d0(param_1);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465278 + 8,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
      return iVar1;
    }
  }
  return iVar1;
}
