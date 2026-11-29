#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043c570(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (DAT_0051837c == 0) {
    iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,5,0x1e2,param_1,param_2,8);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465270 + 9,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
    }
  }
  else {
    iVar1 = FUN_004448d0(param_1);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465270 + 5,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
      return iVar1;
    }
  }
  return iVar1;
}
