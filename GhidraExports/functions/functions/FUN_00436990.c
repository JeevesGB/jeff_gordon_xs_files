#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00436990(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iVar3;
  
  if (DAT_00518374 == 0) {
    iVar1 = (**(code **)(*DAT_0051839c + 0x98))(DAT_0051839c,0,*(undefined4 *)(param_1 + 0x34));
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00461f90 + 9;
      goto LAB_00436a8f;
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_0051839c + 0x98))(DAT_0051839c,0,*(undefined4 *)(param_1 + 0x40));
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00461f90 + 5;
      goto LAB_00436a8f;
    }
  }
  iVar1 = FUN_0043c4a0(0x1b,1);
  if (iVar1 < 0) {
    uVar2 = FUN_00434840(iVar1);
    iVar3 = DAT_00461f90 + 0xd;
  }
  else {
    iVar1 = FUN_0043c4a0(0x13,5);
    if (iVar1 < 0) {
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00461f90 + 0xe;
    }
    else {
      iVar1 = FUN_0043c4a0(0x14,2);
      if (-1 < iVar1) {
        return 0;
      }
      uVar2 = FUN_00434840(iVar1);
      iVar3 = DAT_00461f90 + 0xf;
    }
  }
LAB_00436a8f:
  FUN_004346e0(s_D3D_Error__d__line__d_in__s__s_00463f08,iVar1,iVar3,
               s_C__RS_RSGfx_ddwin_cpp_00463f28,uVar2);
  return iVar1;
}
