#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0043d130(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  int iStack_70;
  int *piStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 *puStack_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  uStack_58 = 0;
  uStack_5c = 0x43d13e;
  FUN_00439990();
  puStack_60 = &local_40;
  local_18 = *(undefined4 *)(param_1 + 0xa4);
  local_1c = *(undefined4 *)(param_1 + 0xa0);
  local_40 = *(undefined4 *)(param_1 + 0x9c);
  local_3c = *(undefined4 *)(param_1 + 0xa0);
  local_38 = *(undefined4 *)(param_1 + 0xa4);
  local_20 = *(undefined4 *)(param_1 + 0xa8);
  uStack_58 = 8;
  uStack_5c = 2;
  local_10 = 0xffffffff;
  local_30 = 0xffffffff;
  local_c = 0;
  local_2c = 0;
  uStack_64 = 0x1e2;
  uStack_68 = 2;
  piStack_6c = DAT_0051839c;
  iStack_70 = 0x43d1af;
  iStack_70 = (**(code **)(*DAT_0051839c + 0x70))();
  if (iStack_70 != 0) {
    iStack_70 = FUN_00434840();
    FUN_004346e0(s_Render_line_error___s_004640e8);
  }
  local_30 = *(undefined4 *)(param_1 + 0xa4);
  local_38 = *(undefined4 *)(param_1 + 0x9c);
  uStack_58 = *(undefined4 *)(param_1 + 0x9c);
  iStack_70 = 8;
  uStack_34 = *(undefined4 *)(param_1 + 0xac);
  uStack_28 = 0xffffffff;
  uStack_24 = 0;
  iVar1 = (**(code **)(*DAT_0051839c + 0x70))(DAT_0051839c,2,0x1e2,&uStack_58,2);
  if (iVar1 != 0) {
    uVar2 = FUN_00434840(iVar1);
    FUN_004346e0(s_Render_line_error___s_004640e8,uVar2);
  }
  iStack_70 = *(int *)(param_1 + 0x9c);
  piStack_6c = *(int **)(param_1 + 0xa0);
  uStack_68 = *(undefined4 *)(param_1 + 0xa4);
  local_40 = 0xffffffff;
  puStack_60 = (undefined4 *)0xffffffff;
  local_3c = 0;
  uStack_5c = 0;
  FUN_0043c530(&iStack_70,2);
  iStack_70 = *(int *)(param_1 + 0x9c);
  piStack_6c = *(int **)(param_1 + 0xac);
  uStack_68 = *(undefined4 *)(param_1 + 0xa4);
  local_40 = 0xffffffff;
  puStack_60 = (undefined4 *)0xffffffff;
  local_3c = 0;
  uStack_5c = 0;
  FUN_0043c530(&iStack_70,2);
  iStack_70 = *(int *)(param_1 + 0x9c);
  piStack_6c = *(int **)(param_1 + 0xa0);
  uStack_68 = *(undefined4 *)(param_1 + 0xb0);
  local_40 = 0xffffffff;
  puStack_60 = (undefined4 *)0xffffffff;
  local_3c = 0;
  uStack_5c = 0;
  FUN_0043c530(&iStack_70,2);
  local_40 = 0xffffffff;
  puStack_60 = (undefined4 *)0xffffffff;
  local_3c = 0;
  uStack_5c = 0;
  iStack_70 = *(int *)(param_1 + 0x9c);
  piStack_6c = *(int **)(param_1 + 0xa0);
  uStack_68 = *(undefined4 *)(param_1 + 0xb0);
  FUN_0043c530(&iStack_70,2);
  iStack_70 = *(int *)(param_1 + 0xa8);
  piStack_6c = *(int **)(param_1 + 0xac);
  uStack_68 = *(undefined4 *)(param_1 + 0xa4);
  local_40 = 0xffffffff;
  puStack_60 = (undefined4 *)0xffffffff;
  local_3c = 0;
  uStack_5c = 0;
  FUN_0043c530(&iStack_70,2);
  iStack_70 = *(int *)(param_1 + 0xa8);
  piStack_6c = *(int **)(param_1 + 0xac);
  uStack_68 = *(undefined4 *)(param_1 + 0xa4);
  local_40 = 0xffffffff;
  puStack_60 = (undefined4 *)0xffffffff;
  local_3c = 0;
  uStack_5c = 0;
  FUN_0043c530(&iStack_70,2);
  local_2c = *(undefined4 *)(param_1 + 0xa8);
  FUN_0043d0a0(local_2c,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xa4),local_2c,
               *(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),0xffffffff);
  local_2c = *(undefined4 *)(param_1 + 0xa8);
  FUN_0043d0a0(local_2c,*(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xa4),local_2c,
               *(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xb0),0xffffffff);
  local_2c = *(undefined4 *)(param_1 + 0xa8);
  FUN_0043d0a0(local_2c,*(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),local_2c,
               *(undefined4 *)(param_1 + 0xa0),*(undefined4 *)(param_1 + 0xb0),0xffffffff);
  FUN_0043d0a0(*(undefined4 *)(param_1 + 0xa8),*(undefined4 *)(param_1 + 0xac),
               *(undefined4 *)(param_1 + 0xb0),*(undefined4 *)(param_1 + 0x9c),
               *(undefined4 *)(param_1 + 0xac),*(undefined4 *)(param_1 + 0xb0),0xffffffff);
  return;
}
