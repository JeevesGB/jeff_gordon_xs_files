#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00440d60(void)

{
  int iVar1;
  undefined4 uVar2;
  
  DAT_005183f4 = 0;
  if (DAT_0051837c == 0) {
    iVar1 = (**(code **)(*DAT_0051839c + 0x28))(DAT_0051839c);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465284 + 0xf,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_00518388 + 0x80))(DAT_00518388,0);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465284 + 7,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
      return iVar1;
    }
    if (DAT_005183a8 != (int *)0x0) {
      iVar1 = (**(code **)(*DAT_005183a8 + 0x80))(DAT_005183a8,0);
      if (iVar1 < 0) {
        uVar2 = FUN_00434840(iVar1);
        FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465284 + 9,
                     s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
        return iVar1;
      }
    }
    iVar1 = (**(code **)(*DAT_0051838c + 0x80))(DAT_0051838c,0);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00465284 + 0xb,
                   s_C__RS_RSGfx_gfxprim_c_004652b0,uVar2);
      return iVar1;
    }
  }
  return iVar1;
}
