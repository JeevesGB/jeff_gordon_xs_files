#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * __fastcall FUN_0041dc20(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00455bd8;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0041cfe0();
  local_4 = 0;
  *param_1 = &PTR_FUN_00456528;
  FUN_0041cfe0();
  FUN_0041d010();
  param_1[8] = 1;
  param_1[0x14] = 1;
  param_1[9] = 0x18;
  param_1[10] = 0x1e;
  param_1[0x13] = 0xb;
  param_1[0xc] = 0xf;
  param_1[0xb] = 0x42c80000;
  param_1[0x10] = 0x41400000;
  param_1[0x11] = 5;
  param_1[0x12] = 4;
  param_1[7] = 0x3f83d70a;
  param_1[0x15] = 0xffff7f;
  param_1[0x16] = 0xa00000;
  *unaff_FS_OFFSET = uStack_c;
  return param_1;
}
