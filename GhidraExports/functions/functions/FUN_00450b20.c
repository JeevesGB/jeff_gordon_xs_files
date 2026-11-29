#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00450b20(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 local_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00457150;
  puStack_10 = &LAB_00450c68;
  local_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &local_14;
  if (PTR_FUN_00468584 != (undefined *)0x0) {
    local_8 = 1;
    (*(code *)PTR_FUN_00468584)();
  }
  local_8 = 0xffffffff;
  FUN_00450b8e();
  *unaff_FS_OFFSET = local_14;
  return;
}
