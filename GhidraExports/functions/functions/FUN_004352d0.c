#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_004352d0(void)

{
  int iVar1;
  undefined4 uVar2;
  
  if (((DAT_004e870c == 0) && (DAT_0051837c == 0)) && (DAT_00518388 != (int *)0x0)) {
    iVar1 = (**(code **)(*DAT_00518388 + 8))(DAT_00518388);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461f88 + 5,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    }
  }
  if (DAT_0051838c != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_0051838c + 8))(DAT_0051838c);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461f88 + 7,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    }
  }
  if (DAT_00518384 != (int *)0x0) {
    iVar1 = (**(code **)(*DAT_00518384 + 8))(DAT_00518384);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461f88 + 9,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    }
  }
  DAT_00518384 = (int *)0x0;
  DAT_00518388 = (int *)0x0;
  DAT_0051838c = (int *)0x0;
  if (DAT_005183a4 != (int *)0x0) {
    (**(code **)(*DAT_005183a4 + 8))(DAT_005183a4);
  }
  DAT_005183a4 = (int *)0x0;
  DAT_0051836c = 0;
  if (DAT_005183b0 != (int *)0x0) {
    (**(code **)(*DAT_005183b0 + 8))(DAT_005183b0);
  }
  DAT_005183b0 = (int *)0x0;
  return 0;
}
