#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00439490(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_0043c4a0(0x15,2);
  if (iVar1 < 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fac + 3,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
  }
  iVar1 = FUN_0043c4a0(0x1b,1);
  if (iVar1 < 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fac + 4,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
  }
  iVar1 = FUN_0043c4a0(0x13,1);
  if (iVar1 < 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fac + 5,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
  }
  if (param_1 == 1) {
    iVar1 = FUN_0043c4a0(0x14,3);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fac + 8,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
      return;
    }
  }
  else {
    iVar1 = FUN_0043c4a0(0x14,4);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,DAT_00461fac + 0xc,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    }
  }
  return;
}
