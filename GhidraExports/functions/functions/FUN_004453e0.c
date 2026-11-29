#include "types.h"
#include "globals.h"
#include "prototypes.h"

uint FUN_004453e0(undefined4 param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  
  uVar1 = FUN_0044c850(param_1);
  iVar2 = FUN_0044c850(param_1);
  uVar3 = FUN_0044c850(param_1);
  iVar4 = FUN_0044c850(param_1);
  return (uVar3 | iVar4 << 8) << 0x10 | uVar1 | iVar2 << 8;
}
