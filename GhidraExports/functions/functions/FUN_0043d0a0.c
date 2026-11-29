#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_0043d0a0(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  local_10 = param_7;
  local_30 = param_7;
  local_38 = param_3;
  local_40 = param_1;
  local_18 = param_6;
  local_3c = param_2;
  local_20 = param_4;
  local_c = 0;
  local_2c = 0;
  local_1c = param_5;
  iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,2,0x1e2,&local_40,2,8);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_Render_line_error___s_004640e8,uVar2);
  }
  return 0;
}
