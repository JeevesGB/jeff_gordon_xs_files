#include "types.h"
#include "globals.h"
#include "prototypes.h"

void FUN_0040b3b0(int param_1,undefined4 param_2)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_00413800((param_1 / 1000) / 0x3c,2,param_2,0x30);
  *puVar1 = 0x3a;
  puVar1 = (undefined1 *)FUN_00413800((param_1 / 1000) % 0x3c,2,puVar1 + 1,0x30);
  *puVar1 = 0x2e;
  FUN_00413800((param_1 % 1000) / 10,2,puVar1 + 1,0x30);
  return;
}
