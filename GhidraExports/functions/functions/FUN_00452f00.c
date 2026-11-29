#include "types.h"
#include "globals.h"
#include "prototypes.h"

// WARNING: Globals starting with '_' overlap smaller symbols at the same address

undefined * FUN_00452f00(void)

{
  undefined4 local_c;
  undefined4 local_8;
  undefined2 local_4;
  
  FUN_00452f80(&local_c,&stack0x00000004);
  _DAT_00529a38 = FUN_00454400(local_c,local_8,local_4,0x11,0,&DAT_00529a10);
  _DAT_00529a30 = (int)DAT_00529a12;
  _DAT_00529a34 = (int)DAT_00529a10;
  _DAT_00529a3c = &DAT_00529a14;
  return &DAT_00529a30;
}
