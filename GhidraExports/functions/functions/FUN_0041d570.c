#include "types.h"
#include "globals.h"
#include "prototypes.h"

undefined4 * __fastcall FUN_0041d570(undefined4 *param_1)

{
  undefined4 *unaff_FS_OFFSET;
  undefined4 uStack_c;
  undefined1 *puStack_8;
  undefined4 local_4;
  
  local_4 = 0xffffffff;
  puStack_8 = &LAB_00455b98;
  uStack_c = *unaff_FS_OFFSET;
  *unaff_FS_OFFSET = &uStack_c;
  FUN_0041cfe0();
  local_4 = 0;
  *param_1 = &PTR_FUN_00456508;
  FUN_0041cfe0();
  FUN_0041d010();
  param_1[8] = 5;
  param_1[0x16] = 5;
  param_1[9] = 0x12;
  param_1[10] = 0x3c;
  param_1[0xc] = 0x14;
  param_1[0xb] = 0x43480000;
  param_1[0x13] = 0x30;
  param_1[0x15] = 0x50;
  param_1[0x10] = 0xffffc180;
  param_1[0x14] = 0;
  param_1[0x17] = 0xc;
  param_1[0x11] = 16000;
  param_1[0x12] = 0xfffff334;
  param_1[7] = 0;
  *unaff_FS_OFFSET = uStack_c;
  return param_1;
}
