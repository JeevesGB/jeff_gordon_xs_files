#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4
FUN_00450600(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4,
            undefined4 param_5,undefined4 param_6,undefined4 param_7)

{
  undefined4 uVar1;
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00457100;
  puStack_10 = &LAB_00450c68;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  DAT_00529798 = param_1;
  DAT_0052979c = param_3;
  local_8 = 1;
  uVar1 = FUN_0044bd30(param_2,param_4,param_5,param_6,param_7);
  local_8 = 0xffffffff;
  FUN_004506ea();
  *unaff_FS_OFFSET = local_14;
  return uVar1;
}
