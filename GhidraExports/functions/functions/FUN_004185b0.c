#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_004185b0(int param_1,undefined4 param_2,undefined4 param_3)

{
  undefined1 *puVar1;
  undefined **ppuVar2;
  undefined1 local_10 [16];
  
  ppuVar2 = &PTR_DAT_00459030;
  if (DAT_004e85bc != 0) {
    ppuVar2 = &PTR_DAT_004594a0;
  }
  puVar1 = (undefined1 *)FUN_00413800((param_1 / 1000) / 0x3c,2,local_10,0x20);
  *puVar1 = 0x3a;
  puVar1 = (undefined1 *)FUN_00413800((param_1 / 1000) % 0x3c,2,puVar1 + 1,0x30);
  *puVar1 = 0x2e;
  FUN_00413800((param_1 % 1000) / 10,2,puVar1 + 1,0x30);
  FUN_00433b50(local_10,param_2,param_3,ppuVar2);
  return;
}
