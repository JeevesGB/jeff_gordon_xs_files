#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_00450a90(void)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_14;
  undefined1 *puStack_10;
  undefined *puStack_c;
  undefined4 local_8;
  
  puStack_c = &DAT_00457138;
  puStack_10 = &LAB_00450c68;
  uStack_14 = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_14;
  if (DAT_005297a4 != (code *)0x0) {
    local_8 = 1;
    (*DAT_005297a4)();
  }
  local_8 = 0xffffffff;
                    // WARNING: Subroutine does not return
  _abort();
}
