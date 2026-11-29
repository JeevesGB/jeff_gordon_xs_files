#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043c530(undefined4 param_1,undefined4 param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,2,0x1e2,param_1,param_2,8);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_Render_line_error___s_004640e8,uVar2);
  }
  return iVar1;
}
