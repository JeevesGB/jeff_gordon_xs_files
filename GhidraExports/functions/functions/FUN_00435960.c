#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_00435960(int param_1,int param_2,undefined4 param_3)

{
  int iVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar1 = ((0x140 < param_1) - 1 & 0xfffffec0) + 0x280;
  if (param_2 < 0xc9) {
    iVar2 = 200;
  }
  else if (param_2 < 0xf1) {
    iVar2 = 0xf0;
  }
  else {
    iVar2 = ((400 < param_2) - 1 & 0xffffffb0) + 0x1e0;
  }
  if ((iVar1 == 0x280) && (iVar2 < 400)) {
    iVar2 = 400;
  }
  if (DAT_00518394 != (int *)0x0) {
    DAT_004e8708 = param_3;
    DAT_004e8700 = iVar1;
    DAT_004e8704 = iVar2;
    iVar1 = (**(code **)(*DAT_00518394 + 0x54))(DAT_00518394,iVar1,iVar2,param_3,0,0);
    if (iVar1 != 0) {
      uVar3 = FUN_00434840(iVar1);
      FUN_00434580(s_Display_Mode_Error___s_00464024,uVar3);
    }
    iVar1 = FUN_004353f0();
    if (iVar1 != 0) {
      return iVar1;
    }
  }
  return 0;
}
