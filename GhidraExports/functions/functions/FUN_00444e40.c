#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 FUN_00444e40(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 == 0) {
    DAT_005183e8 = 0;
    if (DAT_0051837c != 0) goto LAB_00444fa3;
    if ((DAT_0068027c == 0) || (DAT_006807bc != 0)) {
      iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,7,0);
      if (iVar1 == 0) {
        DAT_006807bc = 0;
        DAT_0068027c = 1;
      }
      else {
        uVar2 = FUN_00434840(iVar1);
        FUN_004346e0(s_Set_render_state_error___s_00465294,uVar2);
      }
    }
    if ((DAT_00680298 != 0) && (DAT_006807d8 == 0)) goto LAB_00444fa3;
    iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0xe,0);
    if (iVar1 != 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_Set_render_state_error___s_00465294,uVar2);
      goto LAB_00444fa3;
    }
    DAT_006807d8 = 0;
  }
  else {
    DAT_005183e8 = 1;
    if (DAT_0051837c != 0) goto LAB_00444fa3;
    if ((DAT_0068027c == 0) || (DAT_006807bc != 1)) {
      iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,7,1);
      if (iVar1 == 0) {
        DAT_006807bc = 1;
        DAT_0068027c = 1;
      }
      else {
        uVar2 = FUN_00434840(iVar1);
        FUN_004346e0(s_Set_render_state_error___s_00465294,uVar2);
      }
    }
    if ((DAT_00680298 != 0) && (DAT_006807d8 == 1)) goto LAB_00444fa3;
    iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,0xe,1);
    if (iVar1 != 0) {
      uVar2 = FUN_00434840(iVar1);
      FUN_004346e0(s_Set_render_state_error___s_00465294,uVar2);
      goto LAB_00444fa3;
    }
    DAT_006807d8 = 1;
  }
  DAT_00680298 = 1;
LAB_00444fa3:
  if (DAT_005183e0 != 0) {
    DAT_005183e8 = 0;
  }
  return 0;
}
