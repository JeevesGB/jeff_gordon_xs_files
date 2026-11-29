#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

uint FUN_00439320(void)

{
  uint uVar1;
  undefined4 uVar2;
  
  uVar1 = FUN_0043c4a0(0x1b,0);
  if ((int)uVar1 < 0) {
    uVar2 = FUN_00434840(uVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,uVar1,DAT_00461fa8 + 0xf,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    return uVar1;
  }
  uVar1 = FUN_0043c4a0(0x13,2);
  if ((int)uVar1 < 0) {
    uVar2 = FUN_00434840(uVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,uVar1,DAT_00461fa8 + 0x11,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    return uVar1;
  }
  uVar1 = FUN_0043c4a0(0x14,2);
  if ((int)uVar1 < 0) {
    uVar2 = FUN_00434840(uVar1);
    FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,uVar1,DAT_00461fa8 + 0x12,
                 s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
    return uVar1;
  }
  _DAT_005183b8 = 0;
  uVar1 = (**(code **)(*DAT_0051839c + 0x98))(DAT_0051839c,0,0);
  if (uVar1 != 0) {
    uVar2 = FUN_00434840(uVar1);
    FUN_004346e0(s_Set_Texture_Error___d__s_004645d8,uVar1 & 0x7fff,uVar2);
  }
  DAT_004f7304 = 0;
  if ((DAT_0051837c != 0) && (DAT_005183a8 != (int *)0x0)) {
    uVar1 = (**(code **)(*DAT_005183a8 + 0x80))(DAT_005183a8,0);
    if ((int)uVar1 < 0) {
      uVar2 = FUN_00434840(uVar1);
      FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,uVar1,DAT_00461fa8 + 0x21,
                   s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
      return uVar1;
    }
    DAT_005183a8 = (int *)0x0;
  }
  return uVar1;
}
