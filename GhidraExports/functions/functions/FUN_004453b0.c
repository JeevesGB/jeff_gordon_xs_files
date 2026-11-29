#include "types.h"
#include "globals.h"
#include "prototypes.h"

int FUN_004453b0(undefined4 param_1)

{
  byte bVar1;
  ushort uVar2;
  
  uVar2 = FUN_0044c850(param_1);
  bVar1 = FUN_0044c850(param_1);
  return (int)(short)(uVar2 | (ushort)bVar1 << 8);
}
