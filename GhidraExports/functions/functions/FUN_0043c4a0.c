#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_0043c4a0(int param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if (param_1 < 0x100) {
    if ((*(int *)(&DAT_00680260 + param_1 * 4) != 0) &&
       (*(int *)(&DAT_006807a0 + param_1 * 4) == param_2)) {
      return 0;
    }
    iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,param_1,param_2);
    if (iVar1 == 0) {
      *(int *)(&DAT_006807a0 + param_1 * 4) = param_2;
      *(undefined4 *)(&DAT_00680260 + param_1 * 4) = 1;
      return 0;
    }
  }
  else {
    iVar1 = (**(code **)(*DAT_0051839c + 0x58))(DAT_0051839c,param_1,param_2);
    if (iVar1 == 0) {
      return 0;
    }
  }
  uVar2 = FUN_00434840(iVar1);
  FUN_004346e0(s_Set_render_state_error___s_00465294,uVar2);
  return iVar1;
}
